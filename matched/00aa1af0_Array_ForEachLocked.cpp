// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Reflection] Corrects the member types in the classes of all objects of a list, each class once.
// NAME: hkVersion_FixClassesOfObjects
struct Node;
struct Entry { int key; Node* node; };
struct Array { Entry* entries; int count; };
struct VisitedSet {
    void* data;
    int size;
    int mask;
    VisitedSet();
    ~VisitedSet();
};

void Anim_RemapNodeTypesRecursive(Node* node, VisitedSet* visited);

// FUNCTION: 00aa1af0
void Array_ForEachLocked(Array* array)
{
    VisitedSet visited;
    for (int i = 0; i < array->count; ++i)
        Anim_RemapNodeTypesRecursive(array->entries[i].node, &visited);
}
