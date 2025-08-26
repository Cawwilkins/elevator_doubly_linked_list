CXX = g++
CXXFLAGS = -Wall

driver: centcom.o driver.cpp
	$(CXX) $(CXXFLAGS) centcom.o driver.cpp -o driver

test: centcom.o mytest.cpp
	$(CXX) $(CXXFLAGS) centcom.o mytest.cpp -o test

centcom.o: centcom.h centcom.cpp
	$(CXX) $(CXXFLAGS) -c centcom.cpp

runt:
	./test

rund:
	./driver

valt:
	valgrind ./test

vald:
	valgrind ./driver

clean:
	rm *~
	rm *.o
