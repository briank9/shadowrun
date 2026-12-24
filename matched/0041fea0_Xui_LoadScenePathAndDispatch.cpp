// STATUS: MATCH
// DOES: [Menus] Loads a screen from its menu file and adds it to the list of loaded screens.
// NAME: CXUISceneManager::LoadScene
struct InitData {
    int a;
    int b;
};
struct SceneList {
    void Add(int* h);
};
extern int g_xuiReady;
int __stdcall Resource_LoadByName(int hBase, int name, InitData* init, int* out, unsigned flags);
void __cdecl Str_Release(int* s);

struct XuiMgr {
    char pad0[0x88];
    SceneList scenes;
    int ResolvePath(int name, int x, int* out);
    int LoadScene(int name, int path, int u3, int u4, int a5, int a6);
};

// FUNCTION: 0041fea0
int XuiMgr::LoadScene(int name, int path, int u3, int u4, int a5, int a6)
{
    if (g_xuiReady == 0)
        return 0;
    int hr = ResolvePath(name, 0, &name);
    if (hr >= 0) {
        InitData d;
        d.a = a5;
        d.b = a6;
        int r = Resource_LoadByName(name, path, &d, &a5, 2);
        if (r < 0)
            return r;
        scenes.Add(&a5);
        Str_Release(&name);
    }
    return hr;
}
