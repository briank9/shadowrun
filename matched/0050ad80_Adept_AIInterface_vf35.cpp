// STATUS: MATCH
// NAME: Adept::AIInterface::RegisterWithWorld
// DOES: [AI] Adds the object to the list of objects the AI has to know, kept by the world, unless it is in it already; virtual function 53.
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
