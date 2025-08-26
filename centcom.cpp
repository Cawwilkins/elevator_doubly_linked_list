/**********************************************************************
** File:      centcom.cpp
** Project:   CMSC 341 Project 1, Spring 2025
** Author:    Christian Wilkins
** Date:      3/4/2025
** Section:   2
** E-mail:    cwilkin2@umbc.edu
**
** This file contains the function definitions of the centcom and
** elevator classes.
**
**
***********************************************************************/


#include "centcom.h"

// Centcom Constructor
// Creates Centcom Object
CentCom::CentCom(int numElevators,int buildingID)
{
  // initialize variables with input validation
  if (buildingID < 0)
  {
    buildingID = 0;
  }
  m_id = buildingID;

  // if m_numElevators would be 0, want to initialize
  // m_elevatorsList to nullptr;
  if (numElevators < 0)
  {
    m_numElevators = 0;
    m_elevatorsList = nullptr;
  }
  else
  {
    m_numElevators = numElevators;

    // initialize Elevator array
    m_elevatorsList = new Elevator*[m_numElevators];

    // for each elevator, allocate necessary space
    for (int i = 0; i < m_numElevators; i++)
    {
      m_elevatorsList[i] = new Elevator(i);
    }
  }
}


// Destructor
// Deallocates the object
CentCom::~CentCom()
{
  // loop through m_elevatorsList and delete each elevator
  for (int i = 0; i < m_numElevators; i++)
  {
    delete m_elevatorsList[i];
  }

  // delete and deallocate m_elevatorsList
  delete[] m_elevatorsList;
  m_elevatorsList = nullptr;

  // reset member variables
  m_id = 0;
  m_numElevators = 0;
}


// addElevator
// Creates an elevator and stores at corresponding index
bool CentCom::addElevator(int ID, int bottomFloor, int topFloor)
{
  if (ID >= m_numElevators)
  {
    return false;
  }
  else
  {
    // if elevator already has data in it, delete original and
    // overwrite it
    if (m_elevatorsList[ID]->m_top != nullptr)
    {
      Elevator *temp = m_elevatorsList[ID];
      m_elevatorsList[ID] = new Elevator(ID);
      m_elevatorsList[ID]->setUp(bottomFloor, topFloor);
      delete temp;
      return true;
    }

    // elevator doesnt already have data in it, so set
    // up normally
    else
    {
      m_elevatorsList[ID]->setUp(bottomFloor, topFloor);
      return true;
    }
  }
}


// getElevator
// returns the elevator with the given ID
Elevator* CentCom::getElevator(int ID)
{
  // make sure ID is valid
  if (ID >= m_numElevators || ID < 0)
  {
    return nullptr;
  }

  // return elevator at index of list
  else
  {
    return m_elevatorsList[ID];
  }
}


// setSecure
// Sets a given floor as secure
bool CentCom::setSecure(int ID, int floorNum, bool yes_no)
{
  // make sure ID is valid
  if (ID >= m_numElevators)
  {
    return false;
  }

  // integer to hold bottom floor number
  int bottomFloor = m_elevatorsList[ID]->m_bottom->m_floorNum;

  // integer to hold top floor number
  int topFloor = m_elevatorsList[ID]->m_top->m_floorNum;

  // make sure floorNum is within bounds of given elevator's
  // floors
  if (floorNum > topFloor || floorNum < bottomFloor)
  {
    return false;
  }
  else
  {
    // temp floor pointer to help iterate through floors
    Floor *temp = m_elevatorsList[ID]->m_top;

    // iterate through floors until finding the correct one
    while (temp != nullptr)
    {
      // if given floor is found, set m_secure to yes_no
      if (temp->m_floorNum == floorNum)
      {
	temp->m_secured = yes_no;
	return true;
      }
      // otherwise keep looping
      temp = temp->m_previous;
    }
    
    // if exited while loop, floor wasn't found, return false
    return false;
  }
}


// clearEmergency
// Removes emergency state from given elevator
bool CentCom::clearEmergency(int ID)  
{
  // if ID is out of bounds return false;
  if (ID >= m_numElevators)
  {
    return false;
  }

  // if no emergency, return false
  if (m_elevatorsList[ID]->m_emergency == false)
  {
    return false;
  }
  // if there is an emergency, set it to false and return true
  else if (m_elevatorsList[ID]->m_emergency == true)
  {
    m_elevatorsList[ID]->m_emergency = false;
    return true;
  } 
  else 
  {
    return false;
  }
}


// Elevator Constructor
// Creates an empty elevator object
Elevator::Elevator(int ID)
{
  // input validation
  if (ID < 0)
  {
    m_id = 0;
  }
  else
  {
    m_id = ID;
  }

  // set to default values
  m_bottom = nullptr;
  m_top = nullptr;
  m_upRequests = nullptr;
  m_downRequests = nullptr;
  m_currentFloor = nullptr;
  m_moveState = IDLE;
  m_doorState = OPEN;
  m_emergency = false;
  m_load = 0;
}


// Elevator destructor
// Deallocate elevator data
Elevator::~Elevator()
{
  // create temp floor object to iterate
  // through lists
  Floor *temp = m_top;

  // deallocate elevator
  while (temp != nullptr)
  {
    // to keep track of original floor
    Floor *tempTwo = temp;

    // move to next floor
    temp = temp->m_previous;

    // deallocate original floor
    tempTwo->m_next = nullptr;
    tempTwo->m_previous = nullptr;
    delete tempTwo;
    tempTwo = nullptr;
  }
  m_top = nullptr;
  m_bottom = nullptr;

  // deallocate m_upRequests
  temp = m_upRequests;
  while (temp != nullptr)
  {
    // to keep track of original floor
    Floor *tempTwo = temp;

    // to move to next floor
    temp = temp->m_previous;

    // deallocate original floor
    tempTwo->m_next = nullptr;
    tempTwo->m_previous = nullptr;
    delete tempTwo;
    tempTwo = nullptr;
  }
  m_upRequests = nullptr;

  // deallocate m_downRequests
  temp = m_downRequests;
  while (temp != nullptr)
  {
    // to keep track of original floor
    Floor *tempTwo = temp;

    // to move to next floor
    temp = temp->m_previous;

    // deallocate original floor
    tempTwo->m_next = nullptr;
    tempTwo->m_previous = nullptr;
    delete tempTwo;
    tempTwo = nullptr;
  }
  m_downRequests = nullptr;

  m_currentFloor = nullptr;
  m_moveState = IDLE;
  m_doorState = OPEN;
  m_emergency = false;
  m_load = 0;
}


// clear
// empties the elevator
void Elevator::clear()
{
  // create temp floor object to iterate
  // through lists
  Floor *temp = m_top;

  // deallocate elevator
  while (temp != nullptr)
  {
    // to keep track of original floor
    Floor *tempTwo = temp;

    // move to next floor
    temp = temp->m_previous;

    // deallocate original floor
    tempTwo->m_next = nullptr;
    tempTwo->m_previous = nullptr;
    delete tempTwo;
    tempTwo = nullptr;
  }
  m_top = nullptr;
  m_bottom = nullptr;

  // deallocate m_upRequests
  temp = m_upRequests;
  while (temp != nullptr)
  {
    // to keep track of original floor
    Floor *tempTwo = temp;

    // to move to next floor
    temp = temp->m_previous;

    // deallocate original floor
    tempTwo->m_next = nullptr;
    tempTwo->m_previous = nullptr;
    delete tempTwo;
    tempTwo = nullptr;
  }
  m_upRequests = nullptr;

  // deallocate m_downRequests
  temp = m_downRequests;
  while (temp != nullptr)
  {
    // to keep track of original floor
    Floor *tempTwo = temp;

    // to move to next floor
    temp = temp->m_previous;

    // deallocate original floor
    tempTwo->m_next = nullptr;
    tempTwo->m_previous = nullptr;
    delete tempTwo;
    tempTwo = nullptr;
  }
  m_downRequests = nullptr;

  m_currentFloor = nullptr;
  m_moveState = IDLE;
  m_doorState = OPEN;
  m_emergency = false;
  m_load = 0;
}


// setUp
// initially sets up all of the floors
void Elevator::setUp(int firstFloor, int lastFloor)
{
  // return if data already there
  if (m_top != nullptr)
  {
    return;
  }
  else
  {
    // floors are provided as ints so we can loop
    // through and insert as we go
    for (int i = lastFloor; i > firstFloor - 1; i--)
    {
      insertFloor(i);
    }
  }
}


// insertFloor
// inserts new floor at m_head
bool Elevator::insertFloor(int floor)
{
  // have to check for no duplicate floor numbers
  Floor *tempIterator = m_top;
  while (tempIterator != nullptr)
  {
    if (tempIterator->m_floorNum == floor)
    {
      return false;
    }
    else
    {
      tempIterator = tempIterator->m_previous;
    }
  }
  
  // if 0 floors
  if (m_top == nullptr)
  {
    m_top = new Floor(floor);

    // only one floor so top and bottom are same
    m_bottom = m_top;
    
    m_currentFloor = m_bottom;
    return true;
  }
  
  // if only 1 floor
  else if (m_top == m_bottom)
  {
    //m_top = new Floor(floor);
    m_bottom = new Floor(floor);
    m_top->m_previous = m_bottom;
    m_bottom->m_next = m_top;
    m_currentFloor = m_bottom;
    return true;
  }
  
  // more than 1 floor
  else
  {
    Floor *temp = m_bottom;
    m_bottom = new Floor(floor);
    m_bottom->m_next = temp;
    temp->m_previous = m_bottom;
    m_currentFloor = m_bottom;
    return true;
  }
}


// checkSecure
// Returns truth value of secure state of desired floor
bool Elevator::checkSecure(int floor)
{
  // temp pointer to iterate through floors
  Floor *m_temp = m_top;

  // loop until m_temp becomes nullptr
  while (m_temp != nullptr)
  {

    // check if the floor number is the desired one
    if (m_temp->m_floorNum == floor)
    {
      return m_temp->m_secured;
    }

    // otherwise keep looping
    else
    {
      m_temp = m_temp->m_previous;
    }
  }

  // if m_temp never found the floor number
  // which would be an error case, return false
  return false;
}


// pushEmergency
// Stops the elevator from moving and closes door
void Elevator::pushEmergency(bool pushed)
{
  if (pushed == true)
  {
    m_emergency = true;
    m_moveState = IDLE;
    m_doorState = CLOSED;
  }
}


// pushButton
// Adds a requested floor to list of requests
bool Elevator::pushButton(int floor)
{
  // temp pointer to iterate through floors
  Floor *m_temp = m_top;
  bool isValid = false;      // bool to determine if
                             // floor is in Elevator
  
  // loop until m_temp becomes nullptr
  while (m_temp != nullptr)
  {

    // check if the floor number is the desired one
    if (m_temp->m_floorNum == floor)
    {
      isValid = true;
    }
     m_temp = m_temp->m_previous;
  }
  
  // if isValid is false, floor doesn't exist
  if (!isValid)
  {
    return false;
  }
  
  // check if floor is secure
  if (checkSecure(floor))
  {
    return false;
  }
  // if we can stop at floor, add it to request list
  else
  {
    // if current floor is less than requested floor
    // add to m_upRequests
    if (m_currentFloor->m_floorNum < floor)
    {
      // if 0 floors in list
      if (m_upRequests == nullptr)
      {
	Floor *aFloor = new Floor(floor);  // floor to be added
	m_upRequests = aFloor;
	// meaning this is the first button pressed
	if (m_moveState == IDLE)
	{
	  m_moveState = UP;
	}
	return true;
      }
      else
      {
	// if the floor is a lower floor than the current start
        // of m_upRequests, then insert it as new top
	if (floor < m_upRequests->m_floorNum)
	{
	  Floor *aFloor = new Floor(floor); // floor to be added
	  m_upRequests->m_next = aFloor;
	  aFloor->m_previous = m_upRequests;
	  m_upRequests = aFloor;

	  // meaning this is the first button pressed
	  if (m_moveState == IDLE)
	  {
	    m_moveState = UP;
	  }
	  return true;
	}

	// if the floor is a higher floor than the current start
	// of m_upRequests, then insert it after
	else if (floor > m_upRequests->m_floorNum)
	{
	  // Place in correct order
          Floor *aFloor = new Floor(floor); // floor to be added
          Floor *temp = m_upRequests;       // floor ptr to keep track of current floor
          Floor *tempNext = m_upRequests;   // floor ptr to keep track of m_nextFloor
	                                    // of current floor
	  int compareNum = 0;               // integer to compare floor numbers

	  // continue moving up the floors until either temp is nullptr(end of floors)
	  // or the current temp floor > the new floor then the floor should be inserted
	  // there
	  while (compareNum < aFloor->m_floorNum && temp != nullptr)
	  {
            tempNext = temp;

	    // if temp's next floor is the end just make temp nullptr
	    if (temp->m_previous == nullptr)
	    {
	      temp = nullptr;
	    }

	    // otherwise, still more floors to go
	    else
	    {
	      temp = temp->m_previous;
	      compareNum = temp->m_floorNum;
	    }
	  }
	  
	  // after location has been determined, insert floor
          tempNext->m_previous = aFloor;
          aFloor->m_next = tempNext;
	  
	  if (temp != nullptr)
	  {
	    temp->m_next = aFloor;
	    aFloor->m_previous = temp;
	  }

	  // meaning this is the first button pressed
          if (m_moveState == IDLE)
          {
            m_moveState = UP;
          }
          return true;
        }
	
	// if the top of upRequests is the same number as the
	// floor we are trying to insert, dont insert duplicate
	else
	{
	  return false;
	}	  
      }
    }
    
    // if current floor is greater than requested
    // floor, add to m_downRequests
    else if (m_currentFloor->m_floorNum > floor)
    {
      // if 0 floors in list
      if (m_downRequests == nullptr)
      {
	Floor *aFloor = new Floor(floor);  // floor to be added
	m_downRequests = aFloor;
	// meaning this is the first button pressed
        if (m_moveState == IDLE)
        {
          m_moveState = DOWN;
        }
	return true;
      }
      else
      {
        // if the floor is a higher floor than the current start
        // of m_downRequests, then insert it as new top
        if (floor > m_downRequests->m_floorNum)
        {
          Floor *aFloor = new Floor(floor);  // floor to be added
          m_downRequests->m_next = aFloor;
          aFloor->m_previous = m_downRequests;
          m_downRequests = aFloor;

	  // meaning this is the first button pressed
          if (m_moveState == IDLE)
          {
            m_moveState = DOWN;
          }
	  return true;
        }

        // if the floor is a lower floor than the current start
        // of m_downRequests, then insert it after
        else if (floor < m_downRequests->m_floorNum)
        {
	  // Place in correct order
          Floor *aFloor = new Floor(floor);       // floor to be added
	  Floor *temp = m_downRequests;           // floor ptr to keep track of current floor
	  Floor *tempNext = m_downRequests;       // floor ptr to keep track of m_nextFloor
	                                          // of current floor
	  int compareNum = m_downRequests->m_floorNum;    // integer to compare floor numbers

	  // Continue moving down the floors until either temp is nullptr(end of floors)
          // or the current temp floor < the new floor then the floor should be inserted
          // there
	  while (compareNum > aFloor->m_floorNum && temp != nullptr)
	  {
	    tempNext = temp;

	    // if temp's next floor is the end just make temp nullptr
	    if (temp->m_previous == nullptr)
	    {
	      temp = nullptr;
	    }

	    // otherwise, still more floors to go
	    else
	    {
	      temp = temp->m_previous;
	      compareNum = temp->m_floorNum;
	    }
	  }

	  // after location has been determined, insert floor
          tempNext->m_previous = aFloor;
	  aFloor->m_next = tempNext;

	  if (temp != nullptr)
	  {
	    temp->m_next = aFloor;
	    aFloor->m_previous = temp;
	  }

	  // meaning this is the first button pressed
          if (m_moveState == IDLE)
          {
            m_moveState = DOWN;
          }
	  return true;
        }

        // if the top of downRequests is the same number as the
        // floor we are trying to insert, dont insert duplicate
        else
        {
          return false;
        }
      }
    }
    
    // only other option is requested floor is current floor
    else
    {
      return false;
    }
  }
}


// processNextRequest
// processes next registered request
bool Elevator::processNextRequest()
{
  int temp = 0;         // temp int to hold floor num
  Floor *tempFloor;     // temp floor to hold top of request list
  Floor *tempIterator;  // to iterate through requests list

  // Make sure no emergency present
  if (m_emergency == true)
  {
    return false;
  }

  // check load limit
  if (m_load >= LOADLIMIT)
  {
    return false;
  }

  // About to process request so close door
  m_doorState = CLOSED;
  
  // if moving up, look at m_upRequests
  if (m_moveState == UP)
  {    
    temp = m_upRequests->m_floorNum;
    tempFloor = m_upRequests;
    m_upRequests = m_upRequests->m_previous;
    delete tempFloor;

    // loop through floors to find correct floor
    tempIterator = m_top;
    while (tempIterator != nullptr)
    {
      // if the correct floor is found
      if (tempIterator->m_floorNum == temp)
      {
	// make this the current floor
	m_currentFloor = tempIterator;

	// if upRequests is empty, should start moving through down requests
	if (m_upRequests == nullptr && m_downRequests != nullptr)
	{
	  m_moveState = DOWN;
	  m_doorState = OPEN;
	}

	// if both are empty, should become idle
	else if (m_upRequests == nullptr && m_downRequests == nullptr)
	{
	  m_moveState = IDLE;
	  m_doorState = OPEN;
	}
	return true;
      }
      tempIterator = tempIterator->m_previous;
    }

    // if hasn't returned, return false
    m_doorState = OPEN;
    return false;
  }

  // if moving down, look at m_downRequests
  else if (m_moveState == DOWN)
  {
    temp = m_downRequests->m_floorNum;
    tempFloor = m_downRequests;
    m_downRequests = m_downRequests->m_previous;
    delete tempFloor;

    // loop through floors to make
    tempIterator = m_top;
    while (tempIterator != nullptr)
    {
      // if correct floor is found
      if (tempIterator->m_floorNum == temp)
      {
	// make this the current floor
        m_currentFloor = tempIterator;

	// if up requests has something but down requests doesnt,
	// start moving through up requests
	if (m_upRequests != nullptr && m_downRequests == nullptr)
        {
          m_moveState = UP;
          m_doorState = OPEN;
        }

	// if both are empty, state is idle
	else if (m_upRequests == nullptr && m_downRequests == nullptr)
        {
          m_moveState = IDLE;
          m_doorState = OPEN;
        }
	return true;
      }
      tempIterator = tempIterator->m_previous;
    }

    // if hasn't returned, return false
    m_doorState = OPEN;
    return false;
  }
  else
  {
    m_doorState = OPEN;
    return false;
  }
}


// enter
// increases m_load by amount given
void Elevator::enter(int load)
{
  // add given load to m_load
  m_load += load;
}


// exit
// decreases m_load by given load
int Elevator::exit(int load)
{
  // reduce m_load by given load
  if ((m_load - load) < 0)
  {
    // m_load can't be negative
    m_load = 0;
  }
  else
  {
    m_load -= load;
  }

  return m_load;
}


void Elevator::dump(){
    if (m_moveState == IDLE) cout << "Elevator " << m_id << " is idle.";
    else if (m_moveState == UP) cout << "Elevator " << m_id << " is moving up.";
    else if (m_moveState == DOWN) cout << "Elevator " << m_id << " is moving down.";
    cout << endl;
    if (m_emergency == true) cout << "someone pushed the emergency button!" << endl;
    if (m_top != nullptr){
        Floor *temp = m_top;
        cout << "Top" << endl;
        while(temp->m_previous != nullptr){
            cout << temp->m_floorNum;
            if (temp->m_floorNum == m_currentFloor->m_floorNum) cout << " current ";
            if (temp->m_secured == true) cout << " secured ";
            cout << endl;
            temp = temp->m_previous;
        }
        cout << temp->m_floorNum;
        if (temp->m_floorNum == m_currentFloor->m_floorNum) cout << " current ";
        if (temp->m_secured == true) cout << " secured ";
        cout << endl;
        cout << "Bottom" << endl;
    }
}
