// STATUS: MATCH
// DOES: [Menus] Gives a row of the map list its picture and name.
// NAME: CMapList::OnGetItemData
struct LargeSlot { char data[0x418]; };
struct SmallSlot { char data[0x78]; };
extern LargeSlot g_large[];
extern SmallSlot g_small[];
extern int g_count;

struct Request {
    int index;
    int useSmall;
    int field8;
    void* result;
};

// FUNCTION: 00430030
int __stdcall Pool_SelectSlot(Request* request, int* selected)
{
    int index = request->index;
    if (index < g_count) {
        if (!request->useSmall)
            request->result = &g_large[index];
        else
            request->result = &g_small[index];
        *selected = 1;
    }
    return 0;
}
