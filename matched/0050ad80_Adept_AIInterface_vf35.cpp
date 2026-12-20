// STATUS: MATCH
struct AIInterface {
    void Helper(void* self);
};

extern AIInterface* g_aiInterface;

struct Owner {
    void vf35();
};

// FUNCTION: 0050ad80
void Owner::vf35()
{
    g_aiInterface->Helper(this);
}
