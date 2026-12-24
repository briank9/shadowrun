// STATUS: MATCH
// DOES: [Rendering] Turns the name of a shader parameter in the material data (matrices, lights, fog, bloom, smartlink, HUD values and so on) into its number, so the game knows which value to supply; looks up unknown names in the shader parameter map.
struct Ustr { const wchar_t* data; };
bool Ustr_Compare(const Ustr&, const wchar_t*);             // 0x429800
struct ShaderParameterMap {
    bool LookupValueByKey(const Ustr&, int*);               // 0x57c380
};
struct Holder { ShaderParameterMap* Get(); };               // 0x53a1f0
Holder* Connect_EnsureInitAndGet();                         // 0x53cfe0

// FUNCTION: 0071b2c0
bool ShaderParam_ResolveKind(const Ustr& name, int* id)
{
    if (!Ustr_Compare(name, L"<empty>")) { *id = 0x7fffffff; return true; }
    if (!Ustr_Compare(name, L"localtoworld")) { *id = 0; return true; }
    // Both comparisons use the same literal in the original.
    if (!Ustr_Compare(name, L"localtoworld")) { *id = 19; return true; }
    if (!Ustr_Compare(name, L"worldtocamera")) { *id = 1; return true; }
    if (!Ustr_Compare(name, L"worldtoclip")) { *id = 3; return true; }
    if (!Ustr_Compare(name, L"cameraposworld")) { *id = 4; return true; }
    if (!Ustr_Compare(name, L"viewporttransform")) { *id = 6; return true; }
    if (!Ustr_Compare(name, L"textposition")) { *id = 7; return true; }
    if (!Ustr_Compare(name, L"textcolor")) { *id = 8; return true; }
    if (!Ustr_Compare(name, L"scaling")) { *id = 10; return true; }
    if (!Ustr_Compare(name, L"debugdata")) { *id = 11; return true; }
    if (!Ustr_Compare(name, L"usercolor")) { *id = 12; return true; }
    if (!Ustr_Compare(name, L"positionscale")) { *id = 14; return true; }
    if (!Ustr_Compare(name, L"positionoffset")) { *id = 15; return true; }
    if (!Ustr_Compare(name, L"textureextents")) { *id = 13; return true; }
    if (!Ustr_Compare(name, L"gametime")) { *id = 16; return true; }
    if (!Ustr_Compare(name, L"pixelstormfactors")) { *id = 17; return true; }
    if (!Ustr_Compare(name, L"bonepalette")) { *id = 18; return true; }
    if (!Ustr_Compare(name, L"alphathreshold")) { *id = 20; return true; }
    if (!Ustr_Compare(name, L"pointposition")) { *id = 25; return true; }
    if (!Ustr_Compare(name, L"pointdirection")) { *id = 26; return true; }
    if (!Ustr_Compare(name, L"pointcolor")) { *id = 27; return true; }
    if (!Ustr_Compare(name, L"pointattenuation")) { *id = 28; return true; }
    if (!Ustr_Compare(name, L"pointattenuationmap")) { *id = 29; return true; }
    if (!Ustr_Compare(name, L"lightingps")) { *id = 64; return true; }
    if (!Ustr_Compare(name, L"lightingvs")) { *id = 65; return true; }
    if (!Ustr_Compare(name, L"projectionps")) { *id = 74; return true; }
    if (!Ustr_Compare(name, L"filllightcolor")) { *id = 412; return true; }
    if (!Ustr_Compare(name, L"rimlightdir")) { *id = 416; return true; }
    if (!Ustr_Compare(name, L"rimlightcolor")) { *id = 417; return true; }
    if (!Ustr_Compare(name, L"rimlightenvironment")) { *id = 418; return true; }
    if (!Ustr_Compare(name, L"shadowintensity")) { *id = 34; return true; }
    if (!Ustr_Compare(name, L"heightrange")) { *id = 46; return true; }
    if (!Ustr_Compare(name, L"projectedposition")) { *id = 30; return true; }
    if (!Ustr_Compare(name, L"projecteddirection")) { *id = 31; return true; }
    if (!Ustr_Compare(name, L"projectedmatrix")) { *id = 33; return true; }
    if (!Ustr_Compare(name, L"projectedcolor")) { *id = 48; return true; }
    if (!Ustr_Compare(name, L"debugcolor")) { *id = 36; return true; }
    if (!Ustr_Compare(name, L"sphericalharmoniccoeff")) { *id = 35; return true; }
    if (!Ustr_Compare(name, L"tonemappedestal")) { *id = 257; return true; }
    if (!Ustr_Compare(name, L"tonemapgain")) { *id = 258; return true; }
    if (!Ustr_Compare(name, L"tonemapmidtonepush")) { *id = 259; return true; }
    if (!Ustr_Compare(name, L"tonemapsaturation")) { *id = 260; return true; }
    if (!Ustr_Compare(name, L"autoexposurevalues")) { *id = 286; return true; }
    if (!Ustr_Compare(name, L"fogstartfulldistance")) { *id = 57; return true; }
    if (!Ustr_Compare(name, L"fogcoloropacity")) { *id = 58; return true; }
    if (!Ustr_Compare(name, L"alphamultiplier")) { *id = 62; return true; }
    if (!Ustr_Compare(name, L"shaderinterpolation")) { *id = 63; return true; }
    if (!Ustr_Compare(name, L"bloomxtaps")) { *id = 268; return true; }
    if (!Ustr_Compare(name, L"bloomytaps")) { *id = 269; return true; }
    if (!Ustr_Compare(name, L"luminancetaps")) { *id = 411; return true; }
    if (!Ustr_Compare(name, L"shadowworldtoclip")) { *id = 261; return true; }
    if (!Ustr_Compare(name, L"shadowtargetoffsets")) { *id = 262; return true; }
    if (!Ustr_Compare(name, L"shadowprojection")) { *id = 263; return true; }
    if (!Ustr_Compare(name, L"shadowprojectionintensity")) { *id = 264; return true; }
    if (!Ustr_Compare(name, L"shadowcookieworldtoclip")) { *id = 401; return true; }
    if (!Ustr_Compare(name, L"shadowcookietargetoffsets")) { *id = 402; return true; }
    if (!Ustr_Compare(name, L"selfshadowprojection")) { *id = 413; return true; }
    if (!Ustr_Compare(name, L"selfshadowintensity")) { *id = 414; return true; }
    if (!Ustr_Compare(name, L"skincolor")) { *id = 415; return true; }
    if (!Ustr_Compare(name, L"burnedposition")) { *id = 265; return true; }
    if (!Ustr_Compare(name, L"burnedcolor")) { *id = 266; return true; }
    if (!Ustr_Compare(name, L"debugattenuationmap")) { *id = 270; return true; }
    if (!Ustr_Compare(name, L"debugpointlights")) { *id = 271; return true; }
    if (!Ustr_Compare(name, L"debugspeclightmapproj")) { *id = 272; return true; }
    if (!Ustr_Compare(name, L"debuglambertspecatten")) { *id = 273; return true; }
    if (!Ustr_Compare(name, L"tweenfactor")) { *id = 274; return true; }
    if (!Ustr_Compare(name, L"burnphase")) { *id = 49; return true; }
    if (!Ustr_Compare(name, L"burnsize")) { *id = 50; return true; }
    if (!Ustr_Compare(name, L"hudfeedbackcolor0")) { *id = 37; return true; }
    if (!Ustr_Compare(name, L"hudfeedbackcolor1")) { *id = 38; return true; }
    if (!Ustr_Compare(name, L"hudfeedbackcolor2")) { *id = 39; return true; }
    if (!Ustr_Compare(name, L"hudfeedbackcolor3")) { *id = 40; return true; }
    if (!Ustr_Compare(name, L"hudfeedbackposition0")) { *id = 41; return true; }
    if (!Ustr_Compare(name, L"hudfeedbackposition1")) { *id = 42; return true; }
    if (!Ustr_Compare(name, L"hudfeedbackposition2")) { *id = 43; return true; }
    if (!Ustr_Compare(name, L"hudfeedbackposition3")) { *id = 44; return true; }
    if (!Ustr_Compare(name, L"uvpatching")) { *id = 45; return true; }
    if (!Ustr_Compare(name, L"projectedeffect")) { *id = 51; return true; }
    if (!Ustr_Compare(name, L"blendshapeweights")) { *id = 52; return true; }
    if (!Ustr_Compare(name, L"cameraclip")) { *id = 68; return true; }
    if (!Ustr_Compare(name, L"coloruvscaleoffset")) { *id = 69; return true; }
    if (!Ustr_Compare(name, L"specpowbrdfuvscaleoffset")) { *id = 70; return true; }
    if (!Ustr_Compare(name, L"lightinguvscaleoffset")) { *id = 287; return true; }
    if (!Ustr_Compare(name, L"uvscale")) { *id = 71; return true; }
    if (!Ustr_Compare(name, L"uvoffset")) { *id = 72; return true; }
    if (!Ustr_Compare(name, L"uvrotation")) { *id = 73; return true; }
    if (!Ustr_Compare(name, L"Head and Hands Shaderball Override")) { *id = 304; return true; }
    if (!Ustr_Compare(name, L"Zombie Skin Shaderball Override")) { *id = 305; return true; }
    if (!Ustr_Compare(name, L"Zombie Body Shaderball Override")) { *id = 306; return true; }
    if (!Ustr_Compare(name, L"particleoffset")) { *id = 54; return true; }
    if (!Ustr_Compare(name, L"visionnoiseparams")) { *id = 279; return true; }
    if (!Ustr_Compare(name, L"visionnoisetime")) { *id = 280; return true; }
    if (!Ustr_Compare(name, L"grainparameters")) { *id = 281; return true; }
    if (!Ustr_Compare(name, L"grainscaleoffset")) { *id = 282; return true; }
    if (!Ustr_Compare(name, L"bloomgain")) { *id = 283; return true; }
    if (!Ustr_Compare(name, L"smartlinkstartradius")) { *id = 288; return true; }
    if (!Ustr_Compare(name, L"smartlinkendradius")) { *id = 289; return true; }
    if (!Ustr_Compare(name, L"smartlinklength")) { *id = 290; return true; }
    if (!Ustr_Compare(name, L"smartlinktesselation")) { *id = 291; return true; }
    if (!Ustr_Compare(name, L"smartlinkcolor0")) { *id = 292; return true; }
    if (!Ustr_Compare(name, L"smartlinkcolor1")) { *id = 293; return true; }
    if (!Ustr_Compare(name, L"smartlinkcolor2")) { *id = 294; return true; }
    if (!Ustr_Compare(name, L"smartlinkoffset0")) { *id = 295; return true; }
    if (!Ustr_Compare(name, L"smartlinkoffset1")) { *id = 296; return true; }
    if (!Ustr_Compare(name, L"smartlinkoffset2")) { *id = 297; return true; }
    if (!Ustr_Compare(name, L"smartlinkscale0")) { *id = 298; return true; }
    if (!Ustr_Compare(name, L"smartlinkscale1")) { *id = 299; return true; }
    if (!Ustr_Compare(name, L"smartlinkscale2")) { *id = 300; return true; }
    if (!Ustr_Compare(name, L"smartlinkrotationangle")) { *id = 301; return true; }
    if (!Ustr_Compare(name, L"smartlinkscrollingangle")) { *id = 302; return true; }
    if (!Ustr_Compare(name, L"energyintensity")) { *id = 303; return true; }
    if (!Ustr_Compare(name, L"repulsionpoints")) { *id = 403; return true; }
    if (!Ustr_Compare(name, L"repulsiondirections")) { *id = 404; return true; }
    if (!Ustr_Compare(name, L"bakedattenuation")) { *id = 408; return true; }
    if (!Ustr_Compare(name, L"bakedstaticlighting")) { *id = 409; return true; }
    if (!Ustr_Compare(name, L"hudarccenter")) { *id = 405; return true; }
    if (!Ustr_Compare(name, L"hudarccolor")) { *id = 406; return true; }
    if (!Ustr_Compare(name, L"hudarcparameters")) { *id = 407; return true; }
    if (!Ustr_Compare(name, L"sampleoffset")) { *id = 75; return true; }
    if (!Ustr_Compare(name, L"distortionrendered")) { *id = 419; return true; }
    if (!Ustr_Compare(name, L"reprojection")) { *id = 420; return true; }
    if (!Ustr_Compare(name, L"smokenoiseparams")) { *id = 421; return true; }
    if (!Ustr_Compare(name, L"smokenoisetime")) { *id = 422; return true; }
    if (!Ustr_Compare(name, L"smokecolor")) { *id = 423; return true; }
    if (!Ustr_Compare(name, L"skinrender")) { *id = 424; return true; }
    if (!Ustr_Compare(name, L"bloomenabled")) { *id = 426; return true; }
    if (!Ustr_Compare(name, L"bloomsaturation")) { *id = 427; return true; }
    if (!Ustr_Compare(name, L"toneedgeblur")) { *id = 428; return true; }
    if (!Ustr_Compare(name, L"tonevignette")) { *id = 429; return true; }
    if (!Ustr_Compare(name, L"toneframeblur")) { *id = 430; return true; }
    Holder* holder = Connect_EnsureInitAndGet();
    ShaderParameterMap* map = holder ? holder->Get() : 0;
    if (map && map->LookupValueByKey(name, id))
        return true;
    return false;
}
