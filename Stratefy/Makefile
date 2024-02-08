all: user

lib: 
	gcc CartInternal.c CouponInternal.c -fPIC -shared -o libStratefy.dylib

user: lib
	gcc main.c -L. -lStratefy -o Stratefy
	./Stratefy