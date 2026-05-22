all: probaasm.exe
	

probaasm.exe: probaasm.o
	gcc probaasm.c -o probaasm

probaasm.c:
	



