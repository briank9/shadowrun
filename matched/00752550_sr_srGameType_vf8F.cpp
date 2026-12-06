// STATUS: 84.8% register allocation differs (original keeps list ptr in edi, index in esi); return type bool gives the al pattern
namespace sr {
struct ListLike {
    int ReleaseInactiveNodes();
    char* GetNthValidEntry(int index);
};

struct srGameType {
    void** vftable;   // offset 0
    void* HandleTable_ResolveIndexed(int index);
    bool vf8F();
};
}

// FUNCTION: 00752550
bool sr::srGameType::vf8F()
{
    int local_4 = 0;
    int count = ((int(__thiscall*)(srGameType*))(this->vftable[0xd0 / 4]))(this);
    if (0 < count) {
        do {
            sr::ListLike* list = (sr::ListLike*)((char*)this->HandleTable_ResolveIndexed(local_4) + 0x1c);
            int n = list->ReleaseInactiveNodes();
            int iVar3 = 0;
            if (0 < n) {
                do {
                    char* entry = list->GetNthValidEntry(iVar3);
                    if (entry[0x239] != 0) {
                        return true;
                    }
                    iVar3 = iVar3 + 1;
                } while (iVar3 < n);
            }
            local_4 = local_4 + 1;
            count = ((int(__thiscall*)(srGameType*))(this->vftable[0xd0 / 4]))(this);
        } while (local_4 < count);
    }
    return false;
}
