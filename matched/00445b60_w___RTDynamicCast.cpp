// STATUS: MATCH
// NAME: LocalUsers_GetSrLocalUser
// DOES: [Menus] Returns a local user as an object of the class sr::SrLocalUser, or null when there is none.
// FLAGS: /O2 /Gy
namespace Netlib { struct LocalUser { virtual ~LocalUser(); }; }
namespace sr { struct SrLocalUser : Netlib::LocalUser { }; }
extern Netlib::LocalUser* g_objTable[];
inline Netlib::LocalUser* GetUser(const int& i) { Netlib::LocalUser* u = g_objTable[i]; return u; }

// FUNCTION: 00445b60
sr::SrLocalUser* w___RTDynamicCast(int* p)
{
    return dynamic_cast<sr::SrLocalUser*>(GetUser(*p));
}
