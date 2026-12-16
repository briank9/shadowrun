// STATUS: 94.5% Same length and all 165 comparisons, register rotation and shared return blocks differ.
struct WStr;
char __cdecl Ustr_Compare(const WStr* name, const wchar_t* value); // 00429800

// Keep the alternate spelling checks separate to reproduce the shared returns.
#define CHECK_ALIAS(key, id) do { \
    if (Ustr_Compare(name, key)) break; \
    *slot = id; \
    return true; \
} while (0)

// FUNCTION: 00719f80
bool Material_MapTextureSlotType(const WStr* name, int* slot)
{
    if (!Ustr_Compare(name, L"colortexture")) { *slot = 0; return true; }
    CHECK_ALIAS(L"colortexture1", 0);
    if (!Ustr_Compare(name, L"colortexture2")) { *slot = 1; return true; }
    CHECK_ALIAS(L"colortexture3", 2);
    if (!Ustr_Compare(name, L"colortexture4")) { *slot = 3; return true; }
    if (!Ustr_Compare(name, L"colortexture5")) { *slot = 4; return true; }
    if (!Ustr_Compare(name, L"colortexture6")) { *slot = 5; return true; }
    if (!Ustr_Compare(name, L"normalmaptexture")) { *slot = 6; return true; }
    if (!Ustr_Compare(name, L"envmaptexture")) goto found7;
    if (!Ustr_Compare(name, L"_incandescencetexture")) goto found8;
    if (!Ustr_Compare(name, L"_lightmaptexture")) goto found9;
    if (!Ustr_Compare(name, L"userlightmaptexture")) goto found10;
    if (!Ustr_Compare(name, L"_attenuation")) goto found17;
    if (!Ustr_Compare(name, L"fonttexture")) { *slot = 0; return true; }
    if (!Ustr_Compare(name, L"alpharamptexture")) goto found18;
    if (!Ustr_Compare(name, L"_projectedtexture")) goto found20;
    if (!Ustr_Compare(name, L"_shadowcookietexture")) goto found65;
    if (!Ustr_Compare(name, L"_shadowblurtexture")) { *slot = 83; return true; }
    if (!Ustr_Compare(name, L"_shadowmaptexture")) { *slot = 28; return true; }
    if (!Ustr_Compare(name, L"_projectedrttexture")) { *slot = 44; return true; }
    if (!Ustr_Compare(name, L"_projectedrttexture1")) { *slot = 45; return true; }
    if (!Ustr_Compare(name, L"_multipliermaptexture")) { *slot = 37; return true; }
    if (!Ustr_Compare(name, L"_attenuationmap0texture")) { *slot = 38; return true; }
    if (!Ustr_Compare(name, L"_attenuationmap1texture")) { *slot = 39; return true; }
    if (!Ustr_Compare(name, L"_attenuationmap2texture")) { *slot = 40; return true; }
    if (!Ustr_Compare(name, L"_attenuationmap3texture")) { *slot = 41; return true; }
    if (!Ustr_Compare(name, L"specreflecttexture")) { *slot = 32; return true; }
    if (!Ustr_Compare(name, L"overlaytexture")) { *slot = 33; return true; }
    if (!Ustr_Compare(name, L"incandenstexture")) { *slot = 34; return true; }
    if (!Ustr_Compare(name, L"specpowerperttexture")) { *slot = 36; return true; }
    if (!Ustr_Compare(name, L"_bloom0rttexture")) { *slot = 42; return true; }
    if (!Ustr_Compare(name, L"_bloom1rttexture")) { *slot = 43; return true; }
    if (!Ustr_Compare(name, L"colormasktexture")) { *slot = 46; return true; }
    if (!Ustr_Compare(name, L"UV Pattern")) { *slot = 47; return true; }
    if (!Ustr_Compare(name, L"UV Mapping")) { *slot = 48; return true; }
    if (!Ustr_Compare(name, L"UV Numbers")) { *slot = 74; return true; }
    if (!Ustr_Compare(name, L"UV Noise")) { *slot = 75; return true; }
    if (!Ustr_Compare(name, L"_burndepth")) { *slot = 49; return true; }
    if (!Ustr_Compare(name, L"_burnorthodepth")) { *slot = 57; return true; }
    if (!Ustr_Compare(name, L"_burnbounce")) { *slot = 59; return true; }
    if (!Ustr_Compare(name, L"_burn0")) { *slot = 50; return true; }
    if (!Ustr_Compare(name, L"_burn1")) { *slot = 51; return true; }
    if (!Ustr_Compare(name, L"_burn2")) { *slot = 52; return true; }
    if (!Ustr_Compare(name, L"_burn3")) { *slot = 53; return true; }
    if (!Ustr_Compare(name, L"_burnlightmapstaging")) { *slot = 58; return true; }
    if (!Ustr_Compare(name, L"_burnstaging")) { *slot = 54; return true; }
    if (!Ustr_Compare(name, L"_particlecolor")) goto found55;
    if (!Ustr_Compare(name, L"_particleposition")) goto found56;
    if (!Ustr_Compare(name, L"_visiontexture1")) goto found21;
    if (!Ustr_Compare(name, L"_visiontexture2")) goto found22;
    if (!Ustr_Compare(name, L"_visionbloomtexture")) goto found23;
    if (!Ustr_Compare(name, L"_visionnoisetexture")) goto found24;
    if (!Ustr_Compare(name, L"_particleoffsettexture")) goto found25;
    if (!Ustr_Compare(name, L"_particleordertexture")) goto found26;
    if (!Ustr_Compare(name, L"fractaltexture")) goto found61;
    if (!Ustr_Compare(name, L"_volumenoisetexture")) goto found62;
    if (!Ustr_Compare(name, L"_energytexture")) goto found63;
    if (!Ustr_Compare(name, L"_deathtexture")) goto found64;
    if (!Ustr_Compare(name, L"_distortionblurtexture")) goto found66;
    if (!Ustr_Compare(name, L"_frameblurtexture0")) goto found67;
    if (!Ustr_Compare(name, L"_frameblurtexture1")) goto found68;
    if (!Ustr_Compare(name, L"_hdrbuffertexture")) goto found69;
    if (!Ustr_Compare(name, L"_hdrbufferalternatetexture")) goto found70;
    if (!Ustr_Compare(name, L"_depthbuffertexture")) { *slot = 84; return true; }
    if (!Ustr_Compare(name, L"_stencilbuffertexture")) { *slot = 90; return true; }
    if (!Ustr_Compare(name, L"_filmgraintexture")) { *slot = 71; return true; }
    if (!Ustr_Compare(name, L"_burnIrradiance")) { *slot = 76; return true; }
    if (!Ustr_Compare(name, L"_tonemaptexture")) { *slot = 77; return true; }
    if (!Ustr_Compare(name, L"colorlayer1texture")) { *slot = 78; return true; }
    if (!Ustr_Compare(name, L"colorlayer2texture")) { *slot = 79; return true; }
    if (!Ustr_Compare(name, L"normalmaplayer1texture")) { *slot = 80; return true; }
    if (!Ustr_Compare(name, L"normalmaplayer2texture")) { *slot = 81; return true; }
    if (!Ustr_Compare(name, L"specpow1specpow2texture")) { *slot = 82; return true; }
    if (!Ustr_Compare(name, L"highcapacityparticlecolortexture")) { *slot = 27; return true; }
    if (!Ustr_Compare(name, L"_smoketexture1")) { *slot = 85; return true; }
    if (!Ustr_Compare(name, L"_smoketexture2")) { *slot = 86; return true; }
    if (!Ustr_Compare(name, L"_smokenoisetexture")) { *slot = 87; return true; }
    if (!Ustr_Compare(name, L"_skintexture")) { *slot = 88; return true; }
    if (!Ustr_Compare(name, L"_skinblurtexture")) { *slot = 89; return true; }

    // This second pass includes additional aliases and repeats prior keys.
    if (!Ustr_Compare(name, L"stage0") || !Ustr_Compare(name, L"colortexture") || !Ustr_Compare(name, L"colortexture1")) { *slot = 0; return true; }
    if (!Ustr_Compare(name, L"colortexture2")) { *slot = 1; return true; }
    CHECK_ALIAS(L"specpowbrdfblurtexture", 1);
    if (!Ustr_Compare(name, L"colortexture3") || !Ustr_Compare(name, L"occstencilpllxtexture")) { *slot = 2; return true; }
    if (!Ustr_Compare(name, L"colortexture4")) { *slot = 3; return true; }
    CHECK_ALIAS(L"brdffunctiontexture", 3);
    if (!Ustr_Compare(name, L"colortexture5") || !Ustr_Compare(name, L"geoocclusiontexture")) { *slot = 4; return true; }
    if (!Ustr_Compare(name, L"colortexture6")) { *slot = 5; return true; }
    if (!Ustr_Compare(name, L"stage1") || !Ustr_Compare(name, L"normalmaptexture")) { *slot = 6; return true; }
    if (!Ustr_Compare(name, L"envmaptexture") || !Ustr_Compare(name, L"_envmaptexture")) { found7: *slot = 7; return true; }
    if (!Ustr_Compare(name, L"lightmaptexture") || !Ustr_Compare(name, L"_lightmaptexture")) { found9: *slot = 9; return true; }
    if (!Ustr_Compare(name, L"userlightmaptexture")) { found10: *slot = 10; return true; }
    if (!Ustr_Compare(name, L"incandescencetexture") || !Ustr_Compare(name, L"_incandescencetexture")) { found8: *slot = 8; return true; }
    if (!Ustr_Compare(name, L"_attenuation")) { found17: *slot = 17; return true; }
    if (!Ustr_Compare(name, L"fonttexture")) { *slot = 0; return true; }
    if (!Ustr_Compare(name, L"alpharamptexture")) { found18: *slot = 18; return true; }
    if (!Ustr_Compare(name, L"_projectedtexture")) { found20: *slot = 20; return true; }
    if (!Ustr_Compare(name, L"_shadowcookietexture")) { found65: *slot = 65; return true; }
    if (!Ustr_Compare(name, L"_shadowmaptexture")) { *slot = 28; return true; }
    CHECK_ALIAS(L"_shadowmaptexture1", 28);
    if (!Ustr_Compare(name, L"_shadowmaptexture2")) { *slot = 29; return true; }
    if (!Ustr_Compare(name, L"_shadowmaptexture3")) { *slot = 30; return true; }
    CHECK_ALIAS(L"_shadowmaptexture4", 32);
    if (!Ustr_Compare(name, L"_shadowmaptexture5")) { *slot = 33; return true; }
    if (!Ustr_Compare(name, L"_projectedrttexture")) { *slot = 44; return true; }
    if (!Ustr_Compare(name, L"_projectedrttexture1")) { *slot = 45; return true; }
    if (!Ustr_Compare(name, L"_multipliermaptexture")) { *slot = 37; return true; }
    if (!Ustr_Compare(name, L"_attenuationmap0texture")) { *slot = 38; return true; }
    if (!Ustr_Compare(name, L"_attenuationmap1texture")) { *slot = 39; return true; }
    if (!Ustr_Compare(name, L"_attenuationmap2texture")) { *slot = 40; return true; }
    if (!Ustr_Compare(name, L"_attenuationmap3texture")) { *slot = 41; return true; }
    if (!Ustr_Compare(name, L"specreflecttexture")) { *slot = 32; return true; }
    if (!Ustr_Compare(name, L"grimetexture")) { *slot = 33; return true; }
    CHECK_ALIAS(L"overlaytexture", 33);
    if (!Ustr_Compare(name, L"incandenstexture")) { *slot = 34; return true; }
    if (!Ustr_Compare(name, L"specpowerperttexture")) { *slot = 36; return true; }
    if (!Ustr_Compare(name, L"_bloom0rttexture")) { *slot = 42; return true; }
    if (!Ustr_Compare(name, L"_bloom1rttexture")) { *slot = 43; return true; }
    if (!Ustr_Compare(name, L"colormasktexture")) { *slot = 46; return true; }
    if (!Ustr_Compare(name, L"UV Pattern")) { *slot = 47; return true; }
    if (!Ustr_Compare(name, L"UV Mapping")) { *slot = 48; return true; }
    if (!Ustr_Compare(name, L"UV Numbers")) { *slot = 74; return true; }
    if (!Ustr_Compare(name, L"UV Noise")) { *slot = 75; return true; }
    if (!Ustr_Compare(name, L"_burndepth")) { *slot = 49; return true; }
    if (!Ustr_Compare(name, L"_burnorthodepth")) { *slot = 57; return true; }
    if (!Ustr_Compare(name, L"_burnbounce")) { *slot = 59; return true; }
    if (!Ustr_Compare(name, L"_burn0")) { *slot = 50; return true; }
    if (!Ustr_Compare(name, L"_burn1")) { *slot = 51; return true; }
    if (!Ustr_Compare(name, L"_burn2")) { *slot = 52; return true; }
    if (!Ustr_Compare(name, L"_burn3")) { *slot = 53; return true; }
    if (!Ustr_Compare(name, L"_burnlightmapstaging")) { *slot = 58; return true; }
    if (!Ustr_Compare(name, L"_burnstaging")) { *slot = 54; return true; }
    if (!Ustr_Compare(name, L"_burnIrradiance")) { *slot = 76; return true; }
    if (!Ustr_Compare(name, L"_tonemaptexture")) { *slot = 77; return true; }
    if (!Ustr_Compare(name, L"_particlecolor")) { found55: *slot = 55; return true; }
    if (!Ustr_Compare(name, L"_particleposition")) { found56: *slot = 56; return true; }
    if (!Ustr_Compare(name, L"_visiontexture1")) { found21: *slot = 21; return true; }
    if (!Ustr_Compare(name, L"_visiontexture2")) { found22: *slot = 22; return true; }
    if (!Ustr_Compare(name, L"_visionbloomtexture")) { found23: *slot = 23; return true; }
    if (!Ustr_Compare(name, L"_visionnoisetexture")) { found24: *slot = 24; return true; }
    if (!Ustr_Compare(name, L"_particleoffsettexture")) { found25: *slot = 25; return true; }
    if (!Ustr_Compare(name, L"_particleordertexture")) { found26: *slot = 26; return true; }
    if (!Ustr_Compare(name, L"fractaltexture")) { found61: *slot = 61; return true; }
    if (!Ustr_Compare(name, L"_volumenoisetexture")) { found62: *slot = 62; return true; }
    if (!Ustr_Compare(name, L"_energytexture")) { found63: *slot = 63; return true; }
    if (!Ustr_Compare(name, L"_deathtexture")) { found64: *slot = 64; return true; }
    if (!Ustr_Compare(name, L"_distortionblurtexture")) { found66: *slot = 66; return true; }
    if (!Ustr_Compare(name, L"_frameblurtexture0")) { found67: *slot = 67; return true; }
    if (!Ustr_Compare(name, L"_frameblurtexture1")) { found68: *slot = 68; return true; }
    if (!Ustr_Compare(name, L"_hdrbuffertexture")) { found69: *slot = 69; return true; }
    if (!Ustr_Compare(name, L"_hdrbufferalternatetexture")) { found70: *slot = 70; return true; }
    if (!Ustr_Compare(name, L"_filmgraintexture")) { *slot = 71; return true; }
    if (!Ustr_Compare(name, L"colorlayer1texture")) { *slot = 78; return true; }
    if (!Ustr_Compare(name, L"colorlayer2texture")) { *slot = 79; return true; }
    if (!Ustr_Compare(name, L"normalmaplayer1texture")) { *slot = 80; return true; }
    if (!Ustr_Compare(name, L"normalmaplayer2texture")) { *slot = 81; return true; }
    if (!Ustr_Compare(name, L"specpow1specpow2texture")) { *slot = 82; return true; }
    if (!Ustr_Compare(name, L"highcapacityparticlecolortexture")) { *slot = 27; return true; }
    return false;
}

#undef CHECK_ALIAS
