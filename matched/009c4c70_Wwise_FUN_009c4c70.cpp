// STATUS: MATCH
// FUNCTION: 009c4c70
struct WNode { char pad_0[0x10]; WNode* next; void Release(); };
struct WOwner { char pad_0[0xa0]; WNode* head; void Clear(); };
void WOwner::Clear() {
    for (WNode* p = head; p; p = p->next) p->Release();
}
