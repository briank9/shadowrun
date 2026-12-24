// STATUS: MATCH
// DOES: [AI] Tells whether a given character is the one this object belongs to; otherwise returns a stored on or off value.
// NAME: AI_IsOwnCharacter
struct Type {
    bool isAncestorOf(Type*);
};
extern Type* g_type;
struct Handle {
    void* lookup();
};
struct Item {
    char pad[8];
    Type* type;
    Handle* current();
};
struct Object;
struct VTable {
    void* slots[0x97];
    Handle* (__thiscall *getHandle)(Object*, int);
};
struct Object {
    VTable* vtable;
    char pad[0x298];
    bool active;
    bool checkActive(Item*);
};

// FUNCTION: 007556d0
bool Object::checkActive(Item* item) {
    if (item && item->type->isAncestorOf(g_type)) {
        Handle* handle = item->current();
        if (handle) {
            void* ptr = handle->lookup();
            if (ptr && vtable->getHandle(this, 0)->lookup() == ptr)
                return true;
        }
    }
    return active;
}
