// STATUS: MATCH
// FUNCTION: 00717220
// FLAGS: /O2 /Gy
// DOES: [Rendering] Gives the name of a texture of the shaders by its number, such as "colortexture" or "normalmaptexture"; returns no for an unknown number.
// NAME: ShaderTexture_GetName
struct WString {
    wchar_t* p;
    WString& operator=(const wchar_t*);  // 0x467860
};

bool Debug_PrintName717220(WString& out, unsigned id)
{
    switch (id) {
    case  0: out = L"colortexture"; return true;
    case 19: out = L"colortexture"; return true;
    case  1: out = L"colortexture2"; return true;
    case  2: out = L"colortexture3"; return true;
    case  3: out = L"colortexture4"; return true;
    case  4: out = L"colortexture5"; return true;
    case  5: out = L"colortexture6"; return true;
    case  6: out = L"normalmaptexture"; return true;
    case  7: out = L"envmaptexture"; return true;
    case  8: out = L"_incandescencetexture"; return true;
    case  9: out = L"_lightmaptexture"; return true;
    case 10: out = L"userlightmaptexture"; return true;
    case 17: out = L"_attenuation"; return true;
    case 18: out = L"alpharamptexture"; return true;
    case 20: out = L"_projectedtexture"; return true;
    case 65: out = L"_shadowcookietexture"; return true;
    case 83: out = L"_shadowblurtexture"; return true;
    case 28: out = L"_shadowmaptexture"; return true;
    case 44: out = L"_projectedrttexture"; return true;
    case 45: out = L"_projectedrttexture1"; return true;
    case 37: out = L"_multipliermaptexture"; return true;
    case 38: out = L"_attenuationmap0texture"; return true;
    case 39: out = L"_attenuationmap1texture"; return true;
    case 40: out = L"_attenuationmap2texture"; return true;
    case 41: out = L"_attenuationmap3texture"; return true;
    case 32: out = L"specreflecttexture"; return true;
    case 33: out = L"overlaytexture"; return true;
    case 34: out = L"incandenstexture"; return true;
    case 36: out = L"specpowerperttexture"; return true;
    case 42: out = L"_bloom0rttexture"; return true;
    case 43: out = L"_bloom1rttexture"; return true;
    case 46: out = L"colormasktexture"; return true;
    case 47: out = L"UV Pattern"; return true;
    case 48: out = L"UV Mapping"; return true;
    case 74: out = L"UV Numbers"; return true;
    case 75: out = L"UV Noise"; return true;
    case 49: out = L"_burndepth"; return true;
    case 57: out = L"_burnorthodepth"; return true;
    case 59: out = L"_burnbounce"; return true;
    case 50: out = L"_burn0"; return true;
    case 51: out = L"_burn1"; return true;
    case 52: out = L"_burn2"; return true;
    case 53: out = L"_burn3"; return true;
    case 58: out = L"_burnlightmapstaging"; return true;
    case 54: out = L"_burnstaging"; return true;
    case 55: out = L"_particlecolor"; return true;
    case 56: out = L"_particleposition"; return true;
    case 21: out = L"_visiontexture1"; return true;
    case 22: out = L"_visiontexture2"; return true;
    case 23: out = L"_visionbloomtexture"; return true;
    case 24: out = L"_visionnoisetexture"; return true;
    case 25: out = L"_particleoffsettexture"; return true;
    case 26: out = L"_particleordertexture"; return true;
    case 61: out = L"fractaltexture"; return true;
    case 62: out = L"_volumenoisetexture"; return true;
    case 63: out = L"_energytexture"; return true;
    case 64: out = L"_deathtexture"; return true;
    case 66: out = L"_distortionblurtexture"; return true;
    case 67: out = L"_frameblurtexture0"; return true;
    case 68: out = L"_frameblurtexture1"; return true;
    case 69: out = L"_hdrbuffertexture"; return true;
    case 70: out = L"_hdrbufferalternatetexture"; return true;
    case 84: out = L"_depthbuffertexture"; return true;
    case 90: out = L"_stencilbuffertexture"; return true;
    case 71: out = L"_filmgraintexture"; return true;
    case 76: out = L"_burnIrradiance"; return true;
    case 77: out = L"_tonemaptexture"; return true;
    case 78: out = L"colorlayer1texture"; return true;
    case 79: out = L"colorlayer2texture"; return true;
    case 80: out = L"normalmaplayer1texture"; return true;
    case 81: out = L"normalmaplayer2texture"; return true;
    case 82: out = L"specpow1specpow2texture"; return true;
    case 27: out = L"highcapacityparticlecolortexture"; return true;
    case 85: out = L"_smoketexture1"; return true;
    case 86: out = L"_smoketexture2"; return true;
    case 87: out = L"_smokenoisetexture"; return true;
    case 88: out = L"_skintexture"; return true;
    case 89: out = L"_skinblurtexture"; return true;
    default: return false;
    }
}
