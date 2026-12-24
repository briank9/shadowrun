// STATUS: MATCH
// DOES: [Audio] Mission script action for sounds: plays a sound, or the alternative one if there is one, and remembers it under a name, or stops the sound with that name.
// NAME: sr::Action_Sound::Execute
// player/audio esi-ebx swap was a use-count tie: the PostPlayEventName call duplicated into both arms of the name if/else (cl cross-jumps it back) gives audio one more use per case
struct WString {
    const wchar_t* s;
    bool IsBlank() const;
};
struct Player {
    char pad_0[0x58];
    bool useAlternate;
};
struct PlayerTable { Player* Lookup(); };
struct Sound { void PostEventIfValid(); };
struct Audio { Sound* PostPlayEventName(const wchar_t* name, int flags); };
struct SoundRef {
    unsigned id;
    SoundRef(Sound*);
    Sound* Get();
};
struct Node {
    char pad_0[0x10];
    SoundRef value;
};
struct SoundMap;
struct Iterator {
    SoundMap* map;
    Node* node;
    Iterator(SoundMap*, const WString&);
};
struct SoundMap {
    int field_0;
    Node* end;
    void Add(const WString&, const SoundRef&);
    void Remove(Iterator&);
};
struct SoundList { void Add(Sound* sound); };

extern PlayerTable* g_players;
extern Audio* g_audio;
extern SoundMap* g_map;
extern SoundList* g_list;
void* Query_TryFirstEntry();

namespace sr {
struct Action {
    char pad_0[0x1c];
    WString key;
    char pad_20[0x50 - 0x20];
    bool done;
    char pad_51[7];
    void vf33();
};
struct Action_Sound : Action {
    int mode;
    WString normal;
    WString alternate;
    void vf33();
};

// FUNCTION: 0082bfe0
void Action_Sound::vf33()
{
    Action::vf33();
    if (done)
        return;
    Player* player = g_players->Lookup();
    if (!player)
        return;
    switch (mode) {
    case 1:
        if (Query_TryFirstEntry()) {
            Audio* audio = g_audio;
            if (!audio)
                break;
            Sound* sound;
            const wchar_t* name;
            if (player->useAlternate && !alternate.IsBlank()) {
                name = alternate.s;
                sound = audio->PostPlayEventName(name, 0);
            } else {
                name = normal.s;
                sound = audio->PostPlayEventName(name, 0);
            }
            if (sound && !key.IsBlank())
                g_map->Add(key, SoundRef(sound));
        }
        break;
    case 2:
        if (Query_TryFirstEntry()) {
            Audio* audio = g_audio;
            if (!audio)
                break;
            Sound* sound;
            const wchar_t* name;
            if (player->useAlternate && !alternate.IsBlank()) {
                name = alternate.s;
                sound = audio->PostPlayEventName(name, 0);
            } else {
                name = normal.s;
                sound = audio->PostPlayEventName(name, 0);
            }
            if (sound) {
                if (!key.IsBlank())
                    g_map->Add(key, SoundRef(sound));
                g_list->Add(sound);
            }
        }
        break;
    case 3: {
        Iterator it(g_map, key);
        if (it.node != it.map->end) {
            Sound* sound = it.node->value.Get();
            if (sound)
                sound->PostEventIfValid();
            g_map->Remove(it);
        }
        break;
    }
    case 4: {
        Iterator it(g_map, key);
        if (it.node != it.map->end) {
            Sound* sound = it.node->value.Get();
            if (sound)
                sound->PostEventIfValid();
            g_map->Remove(it);
        }
        break;
    }
    default:
        done = true;
        return;
    }
    done = true;
}
}
