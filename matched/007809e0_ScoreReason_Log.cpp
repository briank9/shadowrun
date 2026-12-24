// STATUS: MATCH
// DOES: [Economy] Returns the name of a reason for a payment, such as "Killing Blow" or "Flag Score", for the log.
// NAME: MoneyReason_GetName
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WString {
    wchar_t* s;
    WString(const wchar_t* p);   // 0x467320
    ~WString() {
        if (s != 0 && InterlockedDecrement((long volatile*)((char*)s - 4)) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};

// FUNCTION: 007809e0
WString __stdcall ScoreReason_Log(int reason)
{
    switch (reason) {
    case 0: return WString(L"No Reason");
    case 31: return WString(L"Starting");
    case 32: return WString(L"Equalization");
    case 33: return WString(L"Skunk Boost");
    case 34: return WString(L"JIP");
    case 28: return WString(L"Last Defender");
    case 1: return WString(L"Resurrect Cascade");
    case 2: return WString(L"Purchase");
    case 3: return WString(L"Gift");
    case 4: return WString(L"Killing Blow");
    case 5: return WString(L"Kill");
    case 6: return WString(L"Life Kill");
    case 7: return WString(L"Resurrected Kill");
    case 8: return WString(L"Minion Kill");
    case 9: return WString(L"Body Kill");
    case 10: return WString(L"Minion Assist");
    case 11: return WString(L"First Flag Pickup");
    case 12: return WString(L"Flag Carrier Kill");
    case 13: return WString(L"Flag Carry Succeed");
    case 14: return WString(L"Flag Carry Fail");
    case 15: return WString(L"Resurrect");
    case 16: return WString(L"Tree Heal");
    case 17: return WString(L"Attacker Minor");
    case 18: return WString(L"Attacker Major");
    case 19: return WString(L"Defender Minor");
    case 20: return WString(L"Defender Major");
    case 21: return WString(L"Defender Time");
    case 22: return WString(L"End Round");
    case 23: return WString(L"Flag Score");
    case 24: return WString(L"Attacker Time");
    case 25: return WString(L"Friendly Fire");
    case 26: return WString(L"Friendly Fire Threshold");
    case 27: return WString(L"Friendly Fire Kill");
    case 35: return WString(L"Maintainence");
    }
    return WString(L"unknown reason");
}
