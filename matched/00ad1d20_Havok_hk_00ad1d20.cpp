// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Starts collision handling for a pair of bodies: merges their simulation islands if both can move, picks the agent type and creates the contact manager and collision agent.
struct Island { char pad[0x20]; unsigned short m_storageIndex; char pad2[0x3a]; int m_agentTrack; };
struct World;
struct Entity {
    char pad0[8];
    World* m_world;
    char padC[0x4c];
    signed char m_qualityType;  // 58
    char pad59[0x37];
    Island* m_island;           // 90
    char pad94[0x14];
    char m_motionType;          // a8
    __forceinline bool isFixed() const { return m_motionType == 7; }
    __forceinline Island* getIsland() const { return m_island; }
};
struct Collidable { char pad[0x10]; signed char m_ownerOffset; __forceinline Entity* getOwner() const { return (Entity*)((char*)this + m_ownerOffset); } };
struct Input;
struct ContactMgrFactory { virtual void vf00(); virtual void vf04(); virtual void* createContactMgr(Collidable& a, Collidable& b, const Input& in); };
struct Dispatcher { char pad[0xc]; ContactMgrFactory* m_contactMgrFactory[8][8]; };
struct Input { Dispatcher* m_dispatcher; };
void Merge(World* w, Entity* a, Entity* b);
 void GetAgentType(Collidable* a, Collidable* b, const Input& in, int& type, int& flipped);
void CreateAgent(int& track, Collidable* a, Collidable* b, int type, const Input& in, void* mgr);
// FUNCTION: 00ad1d20
void hk_00ad1d20(Collidable* a, Collidable* b, const Input& in) {
    
    Entity* ea = a->getOwner();
    Entity* eb = b->getOwner();
    if (!ea->isFixed() && !eb->isFixed() && ea->getIsland() != eb->getIsland()) {
        Merge(ea->m_world, ea, eb);
    }
    Island* wa = ea->m_island; Island* wb = eb->m_island; Island* w = (wa->m_storageIndex == 0xffff && wb->m_storageIndex != 0xffff) ? wb : wa;
    int type; int flipped;
    GetAgentType(a, b, in, type, flipped);
    if (flipped) { Collidable* t = a; a = b; b = t; }
    void* mgr = in.m_dispatcher->m_contactMgrFactory[ea->m_qualityType][eb->m_qualityType]->createContactMgr(*a, *b, in);
    CreateAgent(w->m_agentTrack, a, b, type, in, mgr);
}
