// STATUS: MATCH
// DOES: [Map] Creates an object that the map data places in the world; named places are kept in a list of their own.
// NAME: gaia::gaiaWorld::CreatePlaced
struct Type {
    bool isAncestorOf(Type*);
};
extern Type* g_locatorType;
struct Info {
    char pad[8];
    Type* type;
};
struct Locator {
    void assign(Info*);
};
extern Locator* createLocator(int);
struct List {
    void insert(Locator*);
};
namespace Havok {
struct World {
    char data[0x1a8];
    Locator* vf53(Info*, int);
};
}
namespace gaia {
struct gaiaWorld : Havok::World {
    List locators;
    Locator* vf53(Info*, int);
};

// FUNCTION: 00593e60
Locator* gaiaWorld::vf53(Info* info, int flags) {
    if (info->type->isAncestorOf(g_locatorType)) {
        Locator* loc = createLocator(4);
        loc->assign(info);
        locators.insert(loc);
        return loc;
    }
    return Havok::World::vf53(info, flags);
}
}
