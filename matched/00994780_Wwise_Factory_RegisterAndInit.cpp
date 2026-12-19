// STATUS: 19.9% 161/159B, epilogue register assignment diff on Factory_RegisterAndInit
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00994780

struct Plugin {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual int Init(void* ctx, int p3, int p4) = 0;
    virtual void Term(void* ctx) = 0;
};

struct Node {
    int id;
    int type;
    Plugin* plugin;
    unsigned char b;
    float vol;
};

extern int g_ctx;
extern int Callback_LookupAndInvoke(void* ctx, int type, Plugin** out);

struct Pool {
    Node* AllocNode();
};

struct Factory {
    int pad;
    Pool m_pool;
    int RemoveById(int id);
    int Factory_RegisterAndInit(int id, int type, int p3, int p4);
};

int Factory::Factory_RegisterAndInit(int id, int type, int p3, int p4) {
    int res = RemoveById(id);
    if (res == 1) {
        Node* n = m_pool.AllocNode();
        if (n) {
            n->id = id;
            n->type = type;
            n->b = 0;
            n->vol = 1.0f;
            int r = Callback_LookupAndInvoke(&g_ctx, type, &n->plugin);
            if (r == res && n->plugin) {
                res = n->plugin->Init(&g_ctx, p3, p4);
                if (res != 1) {
                    n->plugin->Term(&g_ctx);
                    RemoveById(id);
                }
                return res;
            }
            RemoveById(id);
        }
        return 2;
    }
    return res;
}
