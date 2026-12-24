// STATUS: MATCH
// DOES: [Menus] Gives a row of a team list in the lobby its pictures for race and voice.
// NAME: CTeamListBase::OnGetItemPicture
struct Roster {
    char pad[0x34e0c];
    int race[2][16];
    bool talking[2][16];
    bool speaking[2][16];
    char pad34ecc[0x34f8c - 0x34ecc];
    bool ready[2][16];
};
struct Lobby {
    char pad[0x58];
    Roster roster;
};
struct Shell { char pad[0x68]; Lobby* current; };
extern Shell* g_shell;
extern Lobby* g_publicLobby;
extern Lobby* g_privateLobby;

inline Lobby* CurrentLobby()
{
    Lobby* current = g_shell->current;
    if (g_publicLobby == current)
        return g_publicLobby;
    if (g_privateLobby == current)
        return g_privateLobby;
    return 0;
}

struct ImageRequest {
    int index;
    int column;
    int pad8[2];
    const wchar_t* image;
};
struct CTeamListBase {
    char pad[0x50];
    unsigned char team;
    long vf05(ImageRequest* request, int& handled);
};

// FUNCTION: 0042a5b0
long CTeamListBase::vf05(ImageRequest* request, int& handled)
{
    if (CurrentLobby()) {
        Roster& roster = CurrentLobby()->roster;
        if (request->column == 2) {
            if (roster.speaking[team][request->index])
                request->image = L"images\\icon_speaker.png";
            else
                request->image = roster.talking[team][request->index] ? L"images\\icon_speaker.png" : 0;
        } else if (request->column == 1) {
            switch (roster.race[team][request->index]) {
                case 2:
                    if (team)
                        request->image = L"images\\icon_race_lineage_dwarf.png";
                    else
                        request->image = L"images\\icon_race_rna_dwarf.png";
                    break;
                case 3:
                    if (team)
                        request->image = L"images\\icon_race_lineage_elf.png";
                    else
                        request->image = L"images\\icon_race_rna_elf.png";
                    break;
                case 4:
                    if (team)
                        request->image = L"images\\icon_race_lineage_troll.png";
                    else
                        request->image = L"images\\icon_race_rna_troll.png";
                    break;
                case 1:
                    if (team)
                        request->image = L"images\\icon_race_lineage_human.png";
                    else
                        request->image = L"images\\icon_race_rna_human.png";
                    break;
                case 0:
                    if (!roster.ready[team][request->index]) {
                        if (team)
                            request->image = L"images\\icon_race_lineage_notready.png";
                        else
                            request->image = L"images\\icon_race_rna_notready.png";
                        break;
                    }
                default:
                    if (team)
                        request->image = L"images\\icon_race_lineage_random.png";
                    else
                        request->image = L"images\\icon_race_rna_random.png";
                    break;
            }
        }
        handled = 1;
    }
    return 0;
}
