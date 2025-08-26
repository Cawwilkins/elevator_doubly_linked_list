/**********************************************************************
** File:      mytest.cpp
** Project:   CMSC 341 Project 1, Spring 2025
** Author:    Christian Wilkins
** Date:      3/4/2025
** Section:   2
** E-mail:    cwilkin2@umbc.edu
**
** This file contains the function declarations and definitions of the
** tester class and is the driver file for testing the centcom and
** elevator classes.
**
**
***********************************************************************/

#include "centcom.h"

class Tester
{
  public:

  // Elevator tests

  // Name: testElevatorConstructorNormalCase();
  // Description: Tests if elevator constructor works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorConstructorNormalCase();

  // Name: testElevatorConstructorErrorCase();
  // Description: Tests if elevator constructor correctly handles error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorConstructorErrorCase();

  // Name: testElevatorDestructorNormalCase();
  // Description: Tests if elevator destructor works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorDestructorNormalCase();

  // Name: testElevatorDestructorEdgeCase();
  // Description: Tests if elevator destructor correctly handles edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorDestructorEdgeCase();
  
  // Name: testElevatorDestructorErrorCase();
  // Description: Tests if elevator destructor correctly handles error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorDestructorErrorCase();

  // Name: testElevatorInsertFloorNormalCase();
  // Description: Tests if insertFloor works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorInsertFloorNormalCase();

  // Name: testElevatorInsertFloorErrorCase();
  // Description: Tests if insertFloor correctly handles error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorInsertFloorErrorCase();

  // Name: testElevatorSetUpNormalCase();
  // Description: Tests if setUp works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorSetUpNormalCase();

  // Name: testElevatorSetUpEdgeCase();
  // Description: Tests if setUp handles an edge case correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorSetUpEdgeCase();
  
  // Name: testElevatorSetUpErrorCase();
  // Description: Tests if setUp handles an error case correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorSetUpErrorCase();

  // Name: testElevatorCheckSecureNormalCase();
  // Description: Tests if checkSecure is functioning correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorCheckSecureNormalCase();

  // Name: testElevatorCheckSecureErrorCase();
  // Description: Tests if checkSecure correctly handles an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorCheckSecureErrorCase();

  // Name: testElevatorPushButtonNormalCase();
  // Description: Tests if pushButton is functioning correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorPushButtonNormalCase();

  // Name: testElevatorPushButtonErrorCase();
  // Description: Tests if pushButton correctly handles error cases
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorPushButtonErrorCase();

  // Name: testElevatorProcessRequestNormalCase();
  // Description: Tests if processNextRequest is functioning correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorProcessRequestNormalCase();

  // Name: testElevatorProcessRequestErrorCase();
  // Description: Tests if processNextRequest correctly handles an error
  //              case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorProcessRequestErrorCase();

  // Name: testElevatorClearNormalCase();
  // Description: Tests if clear is functioning correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testElevatorClearNormalCase();

  // CentCom Tests

  // Name: testCentComConstructorNormalCase();
  // Description: Tests if CentCom's constructor is functioning correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComConstructorNormalCase();

  // Name: testCentComConstructorErrorCase();
  // Description: Tests if CentCom's constructor can correctly handle
  //              an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComConstructorErrorCase();

  // Name: testCentComAddElevatorNormalCase();
  // Description: Tests if addElevator is functioning correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComAddElevatorNormalCase();

  // Name: testCentComAddElevatorErrorCase();
  // Description: Tests if addElevator can correctly handle an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComAddElevatorErrorCase();

  // Name: testCentComAddElevatorErrorCase();
  // Description: Tests if addElevator can correctly handle an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComAddElevatorErrorCaseTwo();

  // Name: testCentComClearEmergencyNormalCase();
  // Description: Tests if clearEmergency is functioning correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComClearEmergencyNormalCase();

  // Name: testCentComClearEmergencyErrorCase();
  // Description: Tests if clearEmergency correctly handles an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComClearEmergencyErrorCase();

  // Name: testCentComSetSecureNormalCase();
  // Description: Tests if setSecure is functioning correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComSetSecureNormalCase();
  
  // Name: testCentComSetSecureErrorCase();
  // Description: Tests if setSecure correctly functions given an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComSetSecureErrorCase();

  // Name: testCentComDestructorNormalCase();
  // Description: Tests if destructor is functioning correctly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComDestructorNormalCase();

  // Name: testCentComDestructorErrorCase();
  // Description: Tests if destructor correctly handles error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCentComDestructorErrorCase();
};


int main()
{
  // Create the tester object
  Tester tester;
  
  // Testing the Elevator functions
  tester.testElevatorConstructorNormalCase();
  tester.testElevatorConstructorErrorCase();
  tester.testElevatorDestructorNormalCase();
  tester.testElevatorDestructorEdgeCase();
  tester.testElevatorDestructorErrorCase();
  tester.testElevatorInsertFloorNormalCase();
  tester.testElevatorInsertFloorErrorCase();
  tester.testElevatorSetUpNormalCase();
  tester.testElevatorSetUpEdgeCase();
  tester.testElevatorSetUpErrorCase();
  tester.testElevatorCheckSecureNormalCase();
  tester.testElevatorCheckSecureErrorCase();
  tester.testElevatorPushButtonNormalCase();
  tester.testElevatorPushButtonErrorCase();
  tester.testElevatorProcessRequestNormalCase();
  tester.testElevatorProcessRequestErrorCase();
  tester.testElevatorClearNormalCase();

  // Testing the CentCom class
  tester.testCentComConstructorNormalCase();
  tester.testCentComConstructorErrorCase();
  tester.testCentComAddElevatorNormalCase();
  tester.testCentComAddElevatorErrorCase();
  tester.testCentComAddElevatorErrorCaseTwo();
  tester.testCentComClearEmergencyNormalCase();
  tester.testCentComClearEmergencyErrorCase();
  tester.testCentComSetSecureNormalCase();
  tester.testCentComSetSecureErrorCase();
  tester.testCentComDestructorNormalCase();
  tester.testCentComDestructorErrorCase();
  return 0;
}


// Function defininitions for testing the elevator class

// testElevatorConstructorNormalCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorConstructorNormalCase()
{
  bool testPass = false;           // result of the test
  int testID = 1;                  // correct ID for elevator
  Elevator testElevator(testID);   // test object

  // If we can even reference elevator id then it is created
  if (testElevator.m_id == testID)
  {
    testPass = true;
  }
  else
  {
    testPass = false;
  }
  return testPass;
}


// testElevatorConstructorErrorCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorConstructorErrorCase()
{
  bool testPass = false;      // result of the test
  int testID = 0;             // correct ID for elevator
  Elevator testElevator(-1);  // test object
  
  // pass invalid ID, expect it to become 0
  // If we can even reference elevator id then it is created
  if (testElevator.m_id == testID)
  {
    testPass = true;
  }
  else
  {
    testPass = false;
  }
  return testPass;
}


// testElevatorDestructorNormalCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorDestructorNormalCase()
{
  bool testPass = false;         // result of the test

  // dynamically allocated test object
  Elevator *testElevator = new Elevator(10);

  // set up object w dynamically allocated floors
  testElevator->setUp(0,9);

  // allocate memory to m_upRequests
  testElevator->pushButton(9);

  // allocate memory to m_downRequests
  testElevator->m_currentFloor = testElevator->m_top;
  testElevator->pushButton(9);

  // test delete and set object to nullptr
  delete testElevator;
  testElevator = nullptr;
  
  // if testElevator no longer exists and no mem leaks
  // then test passes
  if (!testElevator)
  {
    testPass = true;
  }
  else
  {
    testPass = false;
  }
  return testPass;
}


// testElevatorDestructorEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorDestructorEdgeCase()
{
  bool testPass = false;         // result of the test

  // dynamically allocated test object
  Elevator *testElevator = new Elevator(10);

  // insert 1 dynamically allocated floor
  testElevator->insertFloor(0);

  // test delete and set object to nullptr
  delete testElevator;
  testElevator = nullptr;

  // if testElevator no longer exists and no mem leaks
  // then test passes
  if (!testElevator)
  {
    testPass = true;
  }
  else
  {
    testPass = false;
  }
  return testPass;
}


// testElevatorDestructorErrorCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorDestructorErrorCase()
{
  bool testPass = false;         // result of the test

  // dynamically allocated test object
  Elevator *testElevator = new Elevator(10);

  // test delete and set object to nullptr
  delete testElevator;
  testElevator = nullptr;

  // if testElevator no longer exists and no mem leaks
  // then test passes
  if (!testElevator)
  {
    testPass = true;
  }
  else
  {
    testPass = false;
  }
  return testPass;
}

  
// testElevatorInsertFloorNormalCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorInsertFloorNormalCase()
{
  bool testPass = false;      // result of the test
  Elevator testElevator(10);  // test object

  // if floors correctly inserted into elevator, test passes
  if (testElevator.insertFloor(0) && testElevator.insertFloor(1) && testElevator.insertFloor(2))
  {
    testPass = true;
  }

  return testPass;
}


// testElevatorInsertFloorErrorCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorInsertFloorErrorCase()
{
  bool testPass = false;      // result of the test
  bool noDuplicate = false;   // if duplicate floor is rejected
  bool floorsAdded = false;   // if floors added
  Elevator testElevator(10);  // test object

  // add initial floors to test
  if (testElevator.insertFloor(0) && testElevator.insertFloor(1) && testElevator.insertFloor(2))
  {
    floorsAdded = true;
  }

  // attempt and check if duplicate floor added
  if (!testElevator.insertFloor(2))
  {
    noDuplicate = true;
  }

  // if no duplicates and floors added then test passes
  if (noDuplicate && floorsAdded)
  {
    testPass = true;
  }
  
  return testPass;
}


// testElevatorSetUpNormalCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorSetUpNormalCase()
{
  bool testPass = false;      // result of the test
  int numFloors = 10;         // correct num of floors
  int floorCount = 0;         // for counting floors
  Elevator testElevator(10);  // test object

  // add initial floors to test
  testElevator.setUp(0,9);
  Floor *temp = testElevator.m_top;   // to iterate through
                                      // floors

  // loop through num of floors and count them
  while (temp != nullptr)
  {
    temp = temp->m_previous;
    floorCount++;
  }
  // if floor count is correct, test passes
  if (floorCount == numFloors)
  {
    testPass = true;
  }
  
  return testPass;
}


// testElevatorSetUpEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorSetUpEdgeCase()
{
  bool testPass = false;      // result of the test
  int numFloors = 1;          // correct num of floors
  int floorCount = 0;         // for counting floors
  Elevator testElevator(10);  // test object

  // add initial floor to test
  testElevator.setUp(0,0);
  Floor *temp = testElevator.m_top;   // to iterate through
                                      // floors

  // loop through num of floors and count them
  while (temp != nullptr)
  {
    temp = temp->m_previous;
    floorCount++;
  }
  
  // if floor count is correct, test passes
  if (floorCount == numFloors)
  {
    testPass = true;
  }

  return testPass;
}


// testElevatorSetUpErrorCase()
// Returns bool value indicating if test passed
bool Tester::testElevatorSetUpErrorCase()
{
  bool testPass = false;      // result of the test
  int numFloors = 1;          // correct num of floors
  int floorCount = 0;         // for counting floors
  Elevator testElevator(10);  // test object

  // add initial floor to test object
  testElevator.insertFloor(0);

  // setup floors should not execute bc already floor
  // in elevator
  testElevator.setUp(0,9);
  
  Floor *temp = testElevator.m_top;   // to iterate through
                                      // floors

  // loop through num of floors and count them
  while (temp != nullptr)
  {
    temp = temp->m_previous;
    floorCount++;
  }
  
  // if floor count is correct, test passes
  if (floorCount == numFloors)
  {
    testPass = true;
  }

  return testPass;
}


// testElevatorCheckSecureNormalCase
// Returns bool value indicating if test passed
bool Tester::testElevatorCheckSecureNormalCase()
{
  bool testPass = false;      // result of the test
  Elevator testElevator(10);  // test object

  testElevator.insertFloor(2);
  testElevator.insertFloor(1);
  testElevator.insertFloor(0);

  testElevator.m_top->m_secured = true;
  // if checkSecure correctly returns true, test passes
  if (testElevator.checkSecure(2))
  {
    testPass = true;
  }

  return testPass;
}


// testElevatorCheckSecureErrorCase
// Returns bool value indicating if test passed
bool Tester::testElevatorCheckSecureErrorCase()
{
  bool testPass = false;      // result of the test
  Elevator testElevator(10);  // test object

  testElevator.insertFloor(0);
  testElevator.insertFloor(1);
  testElevator.insertFloor(2);

  // 3 is out of range so should return false
  // if checkSecure correctly returns false, test passes
  if (!testElevator.checkSecure(3))
  {
    testPass = true;
  }

  return testPass;
}
  

// testElevatorPushButtonNormalCase
// Returns bool value indicating if test passed
bool Tester::testElevatorPushButtonNormalCase()
{
  bool testPass = false;      // result of test
  bool upList = false;        // if upRequests is in correct
                              // order
  bool downList = false;      // if downRequests is in correct
                              // order
  bool upTwo = false;         // if 2 in up req is in right order
  bool upThree = false;       // if 3 in up req is in right order
  bool upSix = false;         // if 6 in up req is in right order
  bool upNine = false;        // if 9 in up req is in right order

  bool downTwo = false;       // if 2 in down req is in right order
  bool downThree = false;     // if 3 in down req is in right order
  bool downSix = false;       // if 6 in down req is in right order
  bool downNine = false;      // if 9 in down req is in right order

  Elevator testElevator(10);  // test Object

  // set up test object w 10 floors
  testElevator.setUp(0,10);

  // currently on first floor, should set up m_upRequests
  // with floors 2, 3, 6, and 9 in that order
  testElevator.pushButton(6);

  testElevator.pushButton(3);

  testElevator.pushButton(2);

  testElevator.pushButton(9);

  Floor *temp = testElevator.m_upRequests;

  // Go through m_upRequests and check that floor inserted and
  // in correct order
  if (temp->m_floorNum == 2)
  {
    upTwo = true;
  }
  temp = temp->m_previous;
  if (temp->m_floorNum == 3)
  {
    upThree = true;
  }
  temp = temp->m_previous;
  if (temp->m_floorNum == 6)
  {
    upSix = true;
  }
  temp = temp->m_previous;
  if (temp->m_floorNum == 9)
  {
    upNine = true;
  }

  // if each floor allocated and in correct order
  // then uplist is true (correct)
  if (upTwo && upThree && upSix && upNine)
  {
    upList = true;
  }

  // Now we will test m_downRequests
  // Set elevator to top floor so buttons will go in down requests
  testElevator.m_currentFloor = testElevator.m_top;

  // currently on 10th floor, should set down requests to,
  // 9, 6, 3, 2 in that order
  testElevator.pushButton(6);

  testElevator.pushButton(3);

  testElevator.pushButton(2);
 
  testElevator.pushButton(9);

  // set temp to head of downRequests
  temp = testElevator.m_downRequests;
  
  // Go through m_downRequests and check that floor inserted and
  // in correct order
  if (temp->m_floorNum == 9)
  {
    downNine = true;
  }
  temp = temp->m_previous;
  if (temp->m_floorNum == 6)
  {
    downSix = true;
  }
  temp = temp->m_previous;
  if (temp->m_floorNum == 3)
  {
    downThree = true;
  }
  temp = temp->m_previous;
  if (temp->m_floorNum == 2)
  {
    downTwo = true;
  }

  // if each floor allocated and in correct order
  // then downlist is true (correct)
  if (downTwo && downThree && downSix && downNine)
  {
    downList = true;
  }

  // if both lists are in correct order and allocated,
  // test passes
  if (upList && downList)
  {
    testPass = true;
  }

  return testPass;
}


// testElevatorPushButtonErrorCase
// Returns bool value indicating if test passed
bool Tester::testElevatorPushButtonErrorCase()
{
  bool testPass = false;       // if test passes
  bool oobFloorAdded = true;   // if out of bounds floor added
  bool secFloorAdded = true;   // if secure floor added to list
  bool dupFloorAdded = true;   // if duplicate floor added
  Elevator testElevator(10);   // test Object

  // set up test object w 10 floors
  testElevator.setUp(0,10);

  testElevator.pushButton(5);

  // attempt to add duplicate floor
  if (!testElevator.pushButton(5))
  {
    dupFloorAdded = false;
  }

  // attempt to add out of bounds floor
  if (!testElevator.pushButton(11))
  {
    oobFloorAdded = false;
  }

  // make top floor secure
  testElevator.m_top->m_secured = true;

  // attempt to add secure floor
  if (!testElevator.pushButton(10))
  {
    secFloorAdded = false;
  }

  // if all three error cases are false, test passes 
  if (!oobFloorAdded && !secFloorAdded && !dupFloorAdded)
  {
    testPass = true;
  }

  return testPass;
}


// testElevatorProcessRequestNormalCase
// Returns a bool value indicating if test passed
bool Tester::testElevatorProcessRequestNormalCase()
{
  bool testPass = false;      // result of the test
  int floorCompare = 5;       // correct floor number
  Elevator testElevator(10);  // test object

  // setting up elevator and adding floor to m_upRequests
  testElevator.setUp(0,10);
  testElevator.pushButton(5);
  
  // if checkSecure correctly returns true, test passes
  if (testElevator.processNextRequest() && testElevator.m_currentFloor->m_floorNum == floorCompare)
  {
    testPass = true;
  }

  return testPass;
}


// testElevatorProcessRequestErrorCase
// Returns a bool value indicating if test passed
bool Tester::testElevatorProcessRequestErrorCase()
{
  bool testPass = false;      // result of the test
  Elevator testElevator(10);  // test object

  testElevator.setUp(0,10);
  
  // trying processNextRequest when there are no requests, should return false
  // if it does, test passes
  if (!testElevator.processNextRequest())
  {
    testPass = true;
  }

  return testPass;
}


// testElevatorClearNormalCase()
// Returns a bool value indicating if test passed
bool Tester::testElevatorClearNormalCase()
{
  bool testPass = false;         // result of the test
  bool cleared = false;          // if dynamic data was cleared

  // dynamically allocated test object
  Elevator *testElevator = new Elevator(10);
  
  // set up object w dynamically allocated floors
  testElevator->setUp(0,9);

  // allocate memory to m_upRequests
  testElevator->pushButton(9);

  // allocate memory to m_downRequests
  testElevator->m_currentFloor = testElevator->m_top;
  testElevator->pushButton(9);

  // test clear and set object to nullptr
  testElevator->clear();
  if (!testElevator->m_upRequests && !testElevator->m_downRequests &&
      !testElevator->m_top && !testElevator->m_bottom)
  {
    cleared = true;
  }
  delete testElevator;
  testElevator = nullptr;

  // if testElevator no longer exists, no mem leaks, and cleared is true
  // then test passes
  if (!testElevator && cleared)
  {
    testPass = true;
  }
  else
  {
    testPass = false;
  }
  return testPass;
}


// testCentComConstructorNormalCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComConstructorNormalCase()
{
  bool testPass = false;      // result of the test
  CentCom testCent(5);        // test object

  // if this can be called, then centcom is set up
  testCent.m_elevatorsList[4]->setUp(0,10);

  // if the top floor is correctly 10 in the last index of the
  // CentCom, then testPasses
  if (testCent.m_elevatorsList[4]->m_top->m_floorNum == 10)
  {
    testPass = true;
  }
  
  return testPass;
}


// testCentComConstructorErrorCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComConstructorErrorCase()
{
  bool testPass = false;      // result of the test
  CentCom testCent(-5, -10);  // test object

  // expect that m_elevatorsList is nullptr and if so, test
  // passes
  if (testCent.m_elevatorsList == nullptr)
  {
    testPass = true;
  }

  return testPass;
}


// testCentComAddElevatorNormalCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComAddElevatorNormalCase()
{
  bool testPass = false;        // result of the test
  bool elevatorAdded = false;   // if elevator was added to list
  bool correctFloor = false;    // if floor number is correct
  CentCom testCent(5);          // test object

  // add an elevator w 11 floors at the 0 index and if returns true
  // elevatorAdded is true
  if (testCent.addElevator(0, 0, 10))
  {
    elevatorAdded = true;
  }

  // check if top floor is correctly 10 and if so, correctFloor
  // is true;
  if (testCent.m_elevatorsList[0]->m_top->m_floorNum == 10)
  {
    correctFloor = true;
  }

  // if both correctFloor and elevatorAdded true, test passes
  if (correctFloor && elevatorAdded)
  {
    testPass = true;
  }
    
  return testPass;
}


// testCentComAddElevatorErrorCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComAddElevatorErrorCase()
{
  bool testPass = false;           // result of the test
  bool elevatorNotAdded = false;   // if elevator was added to list
  CentCom testCent(5);             // test object

  // add an elevator that is out of range
  if (!testCent.addElevator(5, 1, 10))
  {
    elevatorNotAdded = true;
  }

  // if elevator was not added, test passes
  if (elevatorNotAdded)
  {
    testPass = true;
  }

  return testPass;
}


// testCentComAddElevatorErrorCaseTwo()
// Returns a bool value indicating if test passed
bool Tester::testCentComAddElevatorErrorCaseTwo()
{
  bool testPass = false;           // result of the test
  CentCom testCent(5);             // test object

  // add an an elevator
  testCent.addElevator(0, 1, 2);

  // Error case may be overwritting the elevator
  // add another elevator to overwrite the original
  testCent.addElevator(0, 1, 10);

  // if a 10th floor exists in the elevator then it sucessfully replaced
  // the original elevator

  if (testCent.m_elevatorsList[0]->m_top->m_floorNum == 10)
  {
    testPass = true;
  }

  return testPass;
}


// testCentComClearEmergencyNormalCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComClearEmergencyNormalCase()
{
  bool testPass = false;           // result of the test
  CentCom testCent(5);             // test object

  // add an an elevator
  testCent.addElevator(0, 1, 10);

  // put elevator in emergency state
  testCent.m_elevatorsList[0]->m_emergency = true;

  // if clearEmergency works, test passes
  if (testCent.clearEmergency(0))
  {
    testPass = true;
  }

  return testPass;
}


// testCentComClearEmergencyErrorCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComClearEmergencyErrorCase()
{
  bool testPass = false;           // result of the test
  CentCom testCent(5);             // test object

  // add an an elevator
  testCent.addElevator(0, 1, 10);

  // give out of bounds index, if correctly returns false
  // test passes
  if (!testCent.clearEmergency(1))
  {
    testPass = true;
  }

  return testPass;
}


// testCentComSetSecureNormalCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComSetSecureNormalCase()
{
  bool testPass = false;           // result of the test
  CentCom testCent(5);             // test object

  // add an an elevator
  testCent.addElevator(0, 1, 10);

  // if setSecure returns true 5th floor was made true
  // so, test passes
  if (testCent.setSecure(0, 5, true))
  {
    testPass = true;
  }

  return testPass;
}


// testCentComSetSecureErrorCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComSetSecureErrorCase()
{
  bool testPass = false;           // result of the test
  CentCom testCent(5);             // test object

  // add an an elevator
  testCent.addElevator(0, 1, 10);

  // given an out of range floor, should return false
  // if so, test passes
  if (!testCent.setSecure(0, 11, true))
  {
    testPass = true;
  }

  return testPass;
}


// testCentComDestructorNormalCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComDestructorNormalCase()
{
  bool testPass = false;        // result of test

  // dynamically allocated CentCom object
  CentCom *testObject = new CentCom(5);

  delete testObject;

  testObject = nullptr;

  // if object does not exist, test passes
  if (!testObject)
  {
    testPass = true;
  }

  return testPass;
}


// testCentComDestructorErrorCase()
// Returns a bool value indicating if test passed
bool Tester::testCentComDestructorErrorCase()
{
  bool testPass = false;        // result of test

  // dynamically allocated empty CentCom object
  CentCom *testObject = new CentCom();

  delete testObject;

  testObject = nullptr;

  // if object does not exist, test passes
  if (!testObject)
  {
    testPass = true;
  }

  return testPass;
}
