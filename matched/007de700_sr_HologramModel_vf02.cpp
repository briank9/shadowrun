// STATUS: MATCH
// DOES: [Magic] Saves the settings of the hologram tech (number 13).
// NAME: sr::Hologram::Model::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual Stream* transfer(void*, int);
};
struct Info { char pad[12]; int version; };
struct Model {
    char pad[0xb8];
    void vf02(Stream*, Info*);
};
struct HologramModel : Model {
    float pos[3];
    int type;
    bool active;
    double time;
    bool visible;
    void vf02(Stream*, Info*);
};

// FUNCTION: 007de700
void HologramModel::vf02(Stream* stream, Info* info) {
    Model::vf02(stream, info);
    if (info->version <= 0) {
        stream->transfer(pos, 12);
        stream->transfer(&active, 1);
        stream->transfer(&type, 4);
        stream->transfer(&time, 8);
        stream->transfer(&visible, 1);
    }
}
