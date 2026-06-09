#include "message.h"
#include <cstdlib>
#include <chrono>
#include <thread>
#include "sdk/public/steam/steam_gameserver.h"
#include <winsock.h>
#include "ServerMain.h"


using namespace std;




int main() {

    ServerMain* s = new ServerMain();
    message m;
    m.printMessage();

    //if(SteamAPI_RestartAppIfNecessary(2025390)) {
        //return 1;
   // }

    if(!SteamGameServer_Init(INADDR_ANY, 27015, 27016, eServerModeAuthenticationAndSecure, "1.1.1.1")) {
        printf("Steam init failed!");
        return 1;
    }

    printf("Starting server...\n");

    //const char *name = SteamFriends()->GetPersonaName();
    //printf("name is:\n");
    //printf(name);

    bool running = true;
    auto frameStartTime = chrono::steady_clock::now();
    while(running) {
        printf("Heartbeat\n");

        SteamGameServer_RunCallbacks();
        auto nowTime = chrono::steady_clock::now();
        auto elapsed = nowTime - frameStartTime;
        frameStartTime = nowTime;
        
        this_thread::sleep_for(chrono::microseconds(16666) - chrono::duration_cast<chrono::microseconds>(elapsed));
    }

    return 0;
}