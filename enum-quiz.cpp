#include <iostream>

namespace MonsterType {
    enum MonsterType {
        Orc,
        Goblin,
        Ogre,
        Troll,
        Skeleton,
    };
};

int main() {
    MonsterType::MonsterType troll { MonsterType::Troll };
    MonsterType::MonsterType skeleton { MonsterType::Skeleton };
    std::cout << "The value of troll is: " << troll << std::endl;
    return 0;
}