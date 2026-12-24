// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Ob2 /Gy /G6
// DOES: [Audio] Creates a plug-in instance for an id, initializes it, and removes it again if that fails.
enum AKRESULT { AK_0, AK_1, AK_2 };
#define R(x) (AKRESULT)(x)
struct Plugin {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual AKRESULT Init(void* ctx, int p3, int p4) = 0;
    virtual void Term(void* ctx) = 0;
};
struct Node { int id; int type; Plugin* plugin; unsigned char b; float vol; };
extern int g_ctx;
extern AKRESULT Callback_LookupAndInvoke(void* ctx, int type, Plugin** out);
struct Pool { Node* AllocNode(); };
struct Factory {
    int pad;
    Pool m_pool;
    AKRESULT RemoveById(int id);
    AKRESULT Factory_RegisterAndInit(int id, int type, int p3, int p4);
};
// FUNCTION: 00994780
AKRESULT Factory::Factory_RegisterAndInit(int id, int type, int p3, int p4) {
    AKRESULT res = RemoveById(id);
    if (res == 1) {
    Node* n = m_pool.AllocNode();
    if (!n) return R(2);
    n->id = id; n->type = type; n->b = 0; n->vol = 1.0f;
    if (Callback_LookupAndInvoke(&g_ctx, type, &n->plugin) != res || n->plugin == 0) { RemoveById(id); return R(2); }
    res = n->plugin->Init(&g_ctx, p3, p4);
    if (res != 1) { n->plugin->Term(&g_ctx); RemoveById(id); }
    }
    return res;
}
