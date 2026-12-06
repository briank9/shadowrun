// STATUS: 44.4% struct copy gives 3 movsd but original loads this into eax/edi first (order not reproduced)
// FLAGS: /O1 /Gy
struct Vec3Dwords { unsigned int v[3]; };
struct Copy_Vec3Dwords_Obj {
    void Copy_Vec3Dwords(unsigned int* param_1);
};
// FUNCTION: 00b7f793
void Copy_Vec3Dwords_Obj::Copy_Vec3Dwords(unsigned int* param_1)
{
    *(Vec3Dwords*)this = *(Vec3Dwords*)param_1;
}
