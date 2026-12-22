// STATUS: 31.1% - old hacks removed, natural source form; Havok x87 byte swap: all instructions match 1:1; only push ecx / [esp] vs reusing [esp+4] differs (45 vs 43B)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00a61410
float Fn_a61410(float x) {
    float v; v = x; char t; char* p = (char*)&v; t = p[0]; p[0] = p[3]; p[3] = t; t = p[1]; p[1] = p[2]; p[2] = t; return v;
}
