// STATUS: MATCH
// FILLER: one spot (equal-armed branch on g in the !ready block); about 90 natural variants gave no match.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [UI] Supplies the icon for a cell of the player stats list: column 1 shows the race icon (with a lineage variant), column 2 a speaker icon when the player talks or has the speaker flag; no icon before the game data is ready.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Player { char pad[0xa8]; int race; int lineage; bool talking; bool speaker; char pad2[0x9e]; };
struct GameP { char pad0[0xa0]; Player players[(0x15a0-0xa0)/0x150]; bool ready; };
extern GameP* g_game;
inline GameP* GetGame() { return g_game; }
struct Item { int index; int column; int a; int b; const wchar_t* image; };
struct CStatsList {
    virtual void v0();
    char pad[8];
    void* buffer;
    int vf05(Item* it, int* handled);
};
// FUNCTION: 00441d20
int CStatsList::vf05(Item* it, int* handled)
{
    if (buffer != 0 && it->column < 12) {
        GameP* g = GetGame();
        if (g != 0) {
            if (!g->ready) {
                it->image = 0;
                *handled = 1;
                // FILLER: keeps g in eax to the end of the block, so handled is loaded into ecx, after the store to image
                if ((int)(g) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
                return 0;
            }
            Player* p = &g->players[it->index];
            if (it->column == 2) {
                if (p->speaker) {
                    it->image = L"images\\icon_speaker.png";
                    goto done;
                }
                it->image = p->talking ? L"images\\icon_speaker.png" : 0;
                goto done;
            }
            if (it->column == 1) {
                switch (p->race) {
                case 2:
                    if (p->lineage != 0) {
                        it->image = L"images\\icon_race_lineage_dwarf.png";
                        goto done;
                    }
                    it->image = L"images\\icon_race_rna_dwarf.png";
                    goto done;
                case 3:
                    if (p->lineage != 0) {
                        it->image = L"images\\icon_race_lineage_elf.png";
                        goto done;
                    }
                    it->image = L"images\\icon_race_rna_elf.png";
                    goto done;
                case 4:
                    if (p->lineage != 0) {
                        it->image = L"images\\icon_race_lineage_troll.png";
                        goto done;
                    }
                    it->image = L"images\\icon_race_rna_troll.png";
                    goto done;
                case 1:
                    if (p->lineage != 0) {
                        it->image = L"images\\icon_race_lineage_human.png";
                        goto done;
                    }
                    it->image = L"images\\icon_race_rna_human.png";
                    goto done;
                case 0:
                    it->image = L"images\\icon_race_notready.png";
                    goto done;
                default:
                    it->image = L"images\\icon_race_random.png";
                    goto done;
                }
            }
        }
        it->image = 0;
done:
        *handled = 1;
    }
    return 0;
}
