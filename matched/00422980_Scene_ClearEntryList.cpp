// STATUS: MATCH
// DOES: [Menus] Closes all loaded screens of the second list (loading screens).
// NAME: CXUISceneManager::UnloadLoadingScenes
struct Tag { int v; Tag(int x) : v(x) {} };
int Scene_SwitchWithTransition(Tag a, Tag b, bool flag);
extern int g_a, g_b;
extern int g_heap;
int __stdcall XuiRelease(int h, int n);
int __stdcall XuiDestroy(int h);
int __stdcall Obj_Delete(void* p, int heap);
struct Node { Node* next; Node* prev; int val; };
struct View { int f0; int f4; };
struct Scene { char pad[0x64]; View* f64; struct V2 { int f0; int f4; char pad[0x20]; char f28; }* f68; View* f6c; View* f70; char pad74[0x98 - 0x74]; Node* f98; int f9c;
    void f4227e0(View* v);
    Node* Erase(Node* w) { Node* nx = w->next; if (w != f98) { w->prev->next = nx; w->next->prev = w->prev; Obj_Delete(w, g_heap); --f9c; } return nx; }
    void Scene_ClearEntryList(); };
// FUNCTION: 00422980
void Scene::Scene_ClearEntryList() {
    Node* n = f98->next;
    if (f68 && f68->f28) Scene_SwitchWithTransition(Tag(4), Tag(4), true);
    while (n != f98) {
        int h = n->val;
        if (f68 && f68->f4 == h) f68 = 0;
        else if (f64 && f64->f4 == h) f64 = 0;
        else if (f6c && f6c->f4 == h) f6c = 0;
        if (f70 && f70->f4 == h) { f4227e0(f70); f70 = 0; }
        XuiRelease(h, -1);
        XuiDestroy(h);
        n = Erase(n);
    }
    g_a = 0;
    g_b = 0;
}
