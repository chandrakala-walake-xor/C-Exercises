CC = g++

TARGET = program

OBJ = main.o display.o

.PHONY: run clean 

%.o: %.cpp
	$(CC) -c $< 
	
$(TARGET): $(OBJ)              
	$(CC) $(OBJ) -o $(TARGET) 

run:
	./$(TARGET)

clean:
	rm -f *.o $(TARGET)