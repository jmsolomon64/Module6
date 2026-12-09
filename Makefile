thesaurus:
	g++ -o thesaurus thesaurus.cpp
	./thesaurus c
	./thesaurus a

parse:
	g++ -o parse parse.cpp
	./parse Jill, Allen Jill , Allen Jill,Allen

clean: 
	rm -f ./thesaurus
	rm -f ./parse