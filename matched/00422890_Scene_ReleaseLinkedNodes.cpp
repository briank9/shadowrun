// STATUS: MATCH
// DOES: [Menus] Closes all loaded menu screens and goes to the empty screen.
// NAME: CXUISceneManager::UnloadShellScenes
struct Tag { int v; Tag(int x) : v(x) {} };
int Scene_SwitchWithTransition(Tag a, Tag b, bool flag);
struct Snd { void f735830(); };
extern Snd* g_snd;
extern int g_heap;
int __stdcall XuiRelease(int h, int n);
int __stdcall XuiDestroy(int h);
int __stdcall Obj_Delete(void* p, int heap);
struct Node { Node* next; Node* prev; int val; };
struct View { int f0; int f4; };
struct Scene { char pad[0x64]; View* f64; View* f68; View* f6c; View* f70; char pad74[0x8c - 0x74]; Node* f8c; int f90;
    void f4227e0(View* v);
    Node* Erase(Node* w) { Node* nx = w->next; if (w != f8c) { w->prev->next = nx; w->next->prev = w->prev; Obj_Delete(w, g_heap); --f90; } return nx; }
    void Scene_ReleaseLinkedNodes(); };
// FUNCTION: 00422890
void Scene::Scene_ReleaseLinkedNodes() {
    Node* n = f8c->next;
    if (f68) Scene_SwitchWithTransition(Tag(4), Tag(4), true);
    if (g_snd) g_snd->f735830();
    while (n != f8c) {
        int h = n->val;
        if (f68 && f68->f4 == h) f68 = 0;
        else if (f64 && f64->f4 == h) f64 = 0;
        else if (f6c && f6c->f4 == h) f6c = 0;
        if (f70 && f70->f4 == h) { f4227e0(f70); f70 = 0; }
        XuiRelease(h, -1);
        XuiDestroy(h);
        n = Erase(n);
    }
    Scene_SwitchWithTransition(Tag(4), Tag(4), true);
}
