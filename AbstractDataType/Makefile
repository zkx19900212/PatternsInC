all: user

lib: 
	gcc UartInternal.c -fPIC -shared -o libUart.dylib

user: lib
	gcc main.c -L. -lUart -o AbstractDataType -v
	./AbstractDataType