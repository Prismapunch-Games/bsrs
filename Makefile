output: main.o message.o
	g++ main.o message.o -o export/output -I"./sdk/public/steam" -L"./sdk/redistributable_bin/win64" -lsteam_api64

main.o: main.cpp
	g++ -c main.cpp

message.o: message.cpp message.h
	g++ -c message.cpp

clean:
	del *.o
	del .\export\output