string_test: main.o String.o
	g++ main.o String.o -o string_test

main.o: main.cpp String.h
	g++ -Wall -c main.cpp

String.o: String.cpp String.h
	g++ -Wall -c String.cpp

run: string_test
	./string_test

clean:
	rm -f main.o String.o string_test
