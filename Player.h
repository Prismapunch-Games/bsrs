#include <string>
#ifndef SERVERMAIN_H
#define SERVERMAIN_H

using namespace std;

struct Player {
    string username;
    string color_name;
    bool crowned;
    bool headlights;

    Player(string _username, string _color_name, bool _crowned, bool _headlights);
    Player();
};

#endif