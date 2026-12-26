// STATUS: MATCH
// DOES: [Physics] After a body changed between fixed and movable: moves its contact agents to the island where they belong now.
// NAME: hkWorldOperationUtil_moveAgentsOfFixedEntity
struct Shape { char pad[0x90]; int owner; char pad2[0xa8 - 0x94]; char type; };
struct Body { char pad[0x10]; signed char shapeOffset; };
struct Entry { int key; Body* body; };
struct Node { char pad[0x34]; Entry* entries; int count; char pad2[0x90 - 0x3c]; int owner; };
void Obj_AllocAndLinkRecord(void* list, int key);
void Pool_PopRecord128(void* pool, int key);
int Havok_PickBodyInRange(int key, int a, int b);
// FUNCTION: 00acd1e0
void Tree_DispatchMatchType7(void* pool, Node* node, void* list, int type)
{
    for (int i = 0; i < node->count; i++) {
        Entry* e = &node->entries[i];
        Body* b = e->body;
        Shape* s = (Shape*)((char*)b + b->shapeOffset);
        if (s->type == 7) {
            int k = e->key;
            Obj_AllocAndLinkRecord(list, k);
            Pool_PopRecord128(pool, k);
        } else if (type == 7 && Havok_PickBodyInRange(e->key, node->owner, s->owner) == node->owner) {
            int k = e->key;
            Obj_AllocAndLinkRecord((char*)s->owner + 0x5c, k);
            Pool_PopRecord128(pool, k);
        }
    }
}
