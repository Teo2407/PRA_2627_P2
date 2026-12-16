bin/testTableEntry: testTableEntry.cpp TableEntry.h
	mkdir -p bin
	g++ -o bin/testTableEntry testTableEntry.cpp

clean:
	rm -rf *.o *.gch *.pch bin

bin/testHashTable: testHashTable.cpp HashTable.h
	mkdir -p bin
	g++ -o bin/testHashTable testHashTable.cpp
clean:
	rm -rf *.o *.gch *.pch bin

bin/testBSTree: testBSTree.cpp BSTree.h BSNode.h
	mkdir -p bin
	g++ -o bin/testBSTree testBSTree.cpp
clean:
	rm -rf *.o *.gch *.pch bin

bin/testBSTreeDict: testBSTreeDict.cpp BSTreeDict.h BSTree.h
	mkdir -p bin
	g++ -o bin/testBSTreeDict testBSTreeDict.cpp
clean:
	rm -rf *.o *.gch *.pch bin
