// STATUS: MATCH
// DOES: [Animation] Sets the kind of close combat for all strike animations of the body.
// NAME: sr::srBipedAnimStateEngine::SetStrikeMode
struct TreeNode { bool IsAncestorOf(TreeNode* other); };
extern TreeNode* g_treeA;
extern TreeNode* g_treeB;

struct Item { int pad0; TreeNode* node; char pad8[0x30]; int owner; };
struct Slot { int pad0; int pad4; Item* item; };
struct Group { int pad0; TreeNode* node; Slot* slots[5]; int count; char pad20[0x18]; int owner; };
struct Child { char pad0[0x24]; Group* group; char pad28[0xc]; int type; Group* grp38; Group* Grp38() { return grp38; } };

struct Scene {
    char pad0[0x2c];
    Child** children;
    int childCount;
    char pad34[8];
    Child** others;
    int otherCount;
    void SetOwnerForChildren(int owner);
};

// FUNCTION: 008c5620
void Scene::SetOwnerForChildren(int owner)
{
    for (int i = 0; i < childCount; i++) {
        Child* c = children[i];
        if (c) {
            Group* g = c->group;
            if (g) {
                if (g->node->IsAncestorOf(g_treeA)) {
                    g->owner = owner;
                } else if (g->node->IsAncestorOf(g_treeB)) {
                    for (int j = 0; j < g->count; j++) {
                        Item* it = g->slots[j]->item;
                        if (it && it->node->IsAncestorOf(g_treeA))
                            it->owner = owner;
                    }
                }
            }
        }
    }
    for (int i = 0; i < otherCount; i++) {
        Child* c = others[i];
        if (c && c->type == 0x38 && c->Grp38()) {
            if (c->Grp38()->node->IsAncestorOf(g_treeA)) {
                c->Grp38()->owner = owner;
            } else if (c->Grp38()->node->IsAncestorOf(g_treeB)) {
                Group* g = c->Grp38();
                for (int j = 0; j < g->count; j++) {
                    Item* it = g->slots[j]->item;
                    if (it && it->node->IsAncestorOf(g_treeA))
                        it->owner = owner;
                }
            }
        }
    }
}
