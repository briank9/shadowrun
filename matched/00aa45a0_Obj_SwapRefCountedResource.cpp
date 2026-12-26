// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the object that looks after the memory limit of the world; the old one is given back.
// NAME: hkWorld_setMemoryWatchDog
struct Resource {
    virtual ~Resource();
    virtual void vf01();
    virtual void vf02();
    virtual void Detach();
    unsigned short size;
    short refs;
    void removeReference() {
        if (size && --refs == 0)
            delete this;
    }
    void addReference() {
        if (size)
            ++refs;
    }
};
struct Owner {
    char pad[0x184];
    Resource* resource;
    void Obj_SwapRefCountedResource(Resource*);
};

// FUNCTION: 00aa45a0
void Owner::Obj_SwapRefCountedResource(Resource* p)
{
    if (resource) {
        resource->Detach();
        resource->removeReference();
    }
    resource = p;
    if (p)
        p->addReference();
}
