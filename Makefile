# Final program: needs both object files
string_test: main.o String.o
	g++ main.o String.o -o string_test

# Compile main.cpp into main.o
main.o: main.cpp String.h
	g++ -Wall -c main.cpp

# Compile String.cpp into String.o
String.o: String.cpp String.h
	g++ -Wall -c String.cpp

# "make run" builds and runs the program
run: string_test
	./string_test

# "make clean" deletes the built files
clean:
	rm -f main.o String.o string_test
