// STATUS: MATCH
// DOES: [AI] Sets the bytes at offsets 0x195, 0x196 and 0x197 of the object to zero; used by gaia::MoverAI::SetBlocked.
struct Obj {
    char pad_0[0x195];
    unsigned char flag_195;
    unsigned char flag_196;
    unsigned char flag_197;
    void Obj_ClearThreeFlags0x195();
};
// FUNCTION: 005f4ba0
void Obj::Obj_ClearThreeFlags0x195()
{
    flag_195 = 0;
    flag_196 = 0;
    flag_197 = 0;
}
