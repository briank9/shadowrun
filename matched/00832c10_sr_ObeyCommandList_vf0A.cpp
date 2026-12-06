// STATUS: MATCH
struct ObeyCommandList;

struct ObeyCommandList_RefOwner {
    void ReplaceRef(ObeyCommandList* self, unsigned int value);
};

extern ObeyCommandList_RefOwner* g_1277b18;

struct ObeyCommandList {
    void vf0A(unsigned int param_2);
};

// FUNCTION: 0x00832c10
void ObeyCommandList::vf0A(unsigned int param_2)
{
    g_1277b18->ReplaceRef(this, param_2);
}
