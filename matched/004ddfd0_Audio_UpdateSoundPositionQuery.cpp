// STATUS: MATCH
// DOES: [Audio] Places a sound object in the world, using a helper object to find out how muffled it is.
// NAME: Adept::WSoundManager::PlaceSoundObjectWithQuery
struct Sound { char pad[0x24]; float position[3]; };
struct Query {
    virtual void vf00();
    virtual void vf01();
    virtual void Get(float*, float*, float*, int*);
};
struct Audio {
    char pad[0x1c];
    Query* query;
    void Update(int, Sound*, int, float, float, int);
    void UpdateSoundPositionQuery(int, Sound*, int);
};

// FUNCTION: 004ddfd0
void Audio::UpdateSoundPositionQuery(int a, Sound* sound, int b) {
    float x, y;
    int value;
    if (query) {
        query->Get(sound->position, &x, &y, &value);
    } else {
        x = 0.0f;
        y = 0.0f;
        value = 0;
    }
    Update(a, sound, b, x, y, value);
}
