// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees all skin entries and their list.
// NAME: XuiSkins_FreeAll
struct ReleasableItem {
    void Class_FreeOwnedAndRelease();
};

struct ContainerObj {
    void Container_ReleaseHandles();
};

void __stdcall SafeFree_Object(ReleasableItem* p);
extern ContainerObj g_containerObj;
extern int g_itemCount;
extern ReleasableItem** g_itemArr;

// FUNCTION: 00b84488
void Class_ReleaseAllItems()
{
    int i = 0;
    if (0 < g_itemCount) {
        do {
            ReleasableItem* it = g_itemArr[i];
            if (it != 0) {
                it->Class_FreeOwnedAndRelease();
                SafeFree_Object(it);
            }
            i = i + 1;
        } while (i < g_itemCount);
    }
    g_containerObj.Container_ReleaseHandles();
}
