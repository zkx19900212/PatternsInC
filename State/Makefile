all: user

lib: 
	gcc UartInternal.c UartStateOpen.c UartStateClose.c -fPIC -shared -o libState.dylib

user: lib
	gcc main.c -L. -lState -o State
	./State