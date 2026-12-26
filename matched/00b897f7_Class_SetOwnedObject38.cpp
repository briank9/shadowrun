// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives a menu element a new timeline: stops and frees the old one and adds the new one to the running ones.
// NAME: XuiElement_SetTimeline
struct Resource { int id; };
void __stdcall Detach(Resource*);
void __stdcall Destroy(Resource*);
void __stdcall Free(Resource*);
int __stdcall GetId(void*);
int __stdcall Attach(Resource*);

struct Owner {
    void* parent;
    char pad[0xdc];
    Resource* object;
    int SetOwnedObject38(Resource*);
};

// FUNCTION: 00b897f7
int Owner::SetOwnedObject38(Resource* value) {
    if (object) Detach(object);
    if (object) {
        Resource* old = object;
        Destroy(old);
        Free(old);
    }
    object = value;
    if (object) {
        object->id = GetId(parent);
        return Attach(object);
    }
    return 0;
}
