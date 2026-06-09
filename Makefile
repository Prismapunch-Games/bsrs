output: main.o message.o ServerMain.o Player.o
	g++ main.o message.o ServerMain.o Player.o -o export/output -I"./sdk/public/steam" -L"./sdk/redistributable_bin/win64" -lsteam_api64

main.o: main.cpp
	g++ -c main.cpp

message.o: message.cpp message.h
	g++ -c message.cpp

ServerMain.o: ServerMain.cpp ServerMain.h
	g++ -c ServerMain.cpp

Player.o: Player.cpp Player.h
	g++ -c Player.cpp

clean:
	del *.o
	del .\export\output