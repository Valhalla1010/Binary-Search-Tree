in = labb4.cpp
ut = labb4

CXXFLAGS = -std=c++11

$(ut): $(in)
	g++ $(CXXFLAGS)	-o $(ut) $(in)
	
clear:
	rm $(ut)			
