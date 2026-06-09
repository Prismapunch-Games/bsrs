#include <string>

using namespace std;

struct Player {
    string username;
    string color_name;
    bool crowned;
    bool headlights;

    Player(string _username, string _color_name, bool _crowned, bool _headlights) {
        username = _username;
        color_name = _color_name;
        crowned = _crowned;
        headlights = _headlights;
    }

    Player() {

    }
};