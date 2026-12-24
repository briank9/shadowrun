// STATUS: MATCH
// DOES: [Audio] Marks which local players have a voice chat setting of the first kind for another player.
// NAME: sr::srVoiceManager::GetListenerMask
struct Identity { bool Equals(const Identity &); };
struct Player { char pad[0x128]; Identity id; };
struct Manager { Player *Find(const int &); };
extern Manager *manager;
struct Entry { bool active; char pad[0x6b]; };
struct VoiceManager {
    char pad[0x2014];
    int count;
    Entry entries[32];
    void vf0F(Player *, unsigned *);
};

// FUNCTION: 0072e230
void VoiceManager::vf0F(Player *player, unsigned *mask) {
    Manager *m = manager;
    for (int i = 0; i < count; ++i) {
        if (entries[i].active) {
            int index = i;
            Player *other = m->Find(index);
            if (other && other->id.Equals(player->id))
                *mask |= 1u << i;
        }
    }
}
