// STATUS: MATCH
// DOES: [Game modes] Returns how many players of the leading team and the other team are still there.
struct PoolInner {
    int ReleaseInactiveNodes();
};

int __cdecl Pool_FindMaxPriority();
int __stdcall Lookup_FindMatchingHandle(int h);

// FUNCTION: 004e72a0
int Count_SumTwoSources(void) {
    int iVar1 = Pool_FindMaxPriority();
    int iVar2 = Lookup_FindMatchingHandle(iVar1);
    int iVar3 = 0;
    if (iVar1 != 0) {
        iVar3 = ((PoolInner*)((char*)iVar1 + 0x1c))->ReleaseInactiveNodes();
    }
    if (iVar2 != 0) {
        iVar1 = ((PoolInner*)((char*)iVar2 + 0x1c))->ReleaseInactiveNodes();
        iVar3 = iVar3 + iVar1;
    }
    return iVar3;
}
