CC = gcc
CFLAGS = -Wall
TARGET = app

OBJS = main.o addNewClass.o applyMyClasses.o editClass.o findClasses.o LoadData.o printAllClasses.o printMyClasses.o saveAllClasses.o saveMyClass.o

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

main.o: main.c
	$(CC) $(CFLAGS) -c main.c

addNewClass.o: addNewClass.c addNewClass.h
	$(CC) $(CFLAGS) -c addNewClass.c

applyMyClasses.o: applyMyClasses.c applyMyClasses.h
	$(CC) $(CFLAGS) -c applyMyClasses.c

editClass.o: editClass.c editClass.h
	$(CC) $(CFLAGS) -c editClass.c

findClasses.o: findClasses.c findClasses.h
	$(CC) $(CFLAGS) -c findClasses.c

LoadData.o: LoadData.c LoadData.h
	$(CC) $(CFLAGS) -c LoadData.c

printAllClasses.o: printAllClasses.c printAllClasses.h
	$(CC) $(CFLAGS) -c printAllClasses.c

printMyClasses.o: printMyClasses.c printMyClasses.h
	$(CC) $(CFLAGS) -c printMyClasses.c

saveAllClasses.o: saveAllClasses.c saveAllClasses.h
	$(CC) $(CFLAGS) -c saveAllClasses.c

saveMyClass.o: saveMyClass.c saveMyClass.h
	$(CC) $(CFLAGS) -c saveMyClass.c

clean:
	rm -f *.o $(TARGET)