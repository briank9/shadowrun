// STATUS: MATCH
// DOES: [Menus] Copies the team names of the current game type for the menus.
// NAME: GameType_CopyTeamNames
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* dst, size_t n, const wchar_t* src);

struct ObfString { const wchar_t* Decode(); };
struct Player { char pad_0[0x50]; ObfString name; };

struct PlayerSource {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual int GetCount();  // 0xd0
    Player* GetPlayer(int i);
};

extern PlayerSource* g_playerSource;

struct NameSlot { int pad_0; wchar_t name[0x104]; char pad_20c[0x418 - 0x20c]; };
struct PlayerList {
    NameSlot slots[2];  // stride 0x418, name at +4
    char pad[0x834 - 2 * 0x418];
    int count;  // 0x834
};

// FUNCTION: 0074a3b0
void PlayerList_CopyNames(PlayerList* list)
{
    list->count = 0;
    PlayerSource* src = g_playerSource;
    if (src == 0) return;
    for (int i = 0; i < src->GetCount(); i++) {
        wchar_t* dst = list->slots[list->count++].name;
        Player* p = src->GetPlayer(i);
        wcscpy_s(dst, 0x104, p->name.Decode());
    }
}
