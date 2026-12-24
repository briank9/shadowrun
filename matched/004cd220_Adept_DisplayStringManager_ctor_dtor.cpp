// STATUS: MATCH
// DOES: [Text] Creates the manager of displayed texts.
// NAME: Adept::DisplayStringManager::DisplayStringManager
#include <map>

namespace Adept {

struct Value16 { int a, b, c, d; };

struct ManagerBase {
    ManagerBase(int arg);
    virtual ~ManagerBase();
    int f4;
    int f8;
};

struct DisplayStringManager : ManagerBase {
    DisplayStringManager(int arg);
    virtual ~DisplayStringManager();
    std::map<int, Value16> m_map;
    bool m_flag;
};

// FUNCTION: 004cd220
DisplayStringManager::DisplayStringManager(int arg) : ManagerBase(arg), m_flag(false)
{
}

}
