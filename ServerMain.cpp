#include "Player.h"
#include <map>

using namespace std;

class ServerMain {
    public:
        ServerMain() {

        }
        
    private:
        int lobby_id;
        map<int, Player> lobby_cars = {};
        map<int, string> player_list = {};
        int lobby_members_max = 32;

        int listen_socket = 0;

        map<int, float> last_exploded = {};

        void AssociateCarWithID(int steam_id, string username, string color_name, bool crowned, bool headlights) {
            if(lobby_cars.count(steam_id)) {
                return;
            }
            Player new_car = Player(username, color_name, crowned, headlights);
            lobby_cars[steam_id] = new_car;
            player_list[steam_id] = username;
        }

        void DisassociateCarWithID(int steam_id) {
            if(!lobby_cars.count(steam_id)) {
                return;
            }
            Player* car = &lobby_cars[steam_id];
            lobby_cars.erase(steam_id);
            player_list.erase(steam_id);
            delete car; //bye bye
        }

};