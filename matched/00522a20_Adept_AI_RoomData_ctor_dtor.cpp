// STATUS: MATCH
// NAME: Adept::AI_RoomData::~AI_RoomData
// DOES: [AI] Destroys the data the AI has about a room and frees its arrays.
// FLAGS: /O2 /Gy
struct Member_522a20 {
    void cleanup();
};
extern void* g_vtbl_522a20;
namespace Adept {
struct AI_RoomData {
    void* vtbl;
    int pad[2];
    Member_522a20 m_member;
    void base_cleanup();
    ~AI_RoomData();
};
}

// FUNCTION: 00522a20
Adept::AI_RoomData::~AI_RoomData()
{
    vtbl = &g_vtbl_522a20;
    m_member.cleanup();
    base_cleanup();
}
