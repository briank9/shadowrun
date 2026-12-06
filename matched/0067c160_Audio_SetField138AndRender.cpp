// STATUS: MATCH
struct AudioObj {
    char pad_0[0x138];
    int field_138;
    void Audio_RenderAndUpdateVolume(void);
    void Audio_SetField138AndRender(int v);
};

// FUNCTION: 0067c160
void AudioObj::Audio_SetField138AndRender(int v)
{
    field_138 = v;
    Audio_RenderAndUpdateVolume();
}
