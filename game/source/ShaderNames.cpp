// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShaderNames.cpp - the name is ours, the exe does not give the original one away.
// The names by which the data files call things (surfaces, drawing steps, textures and parameters of the shaders, pictures drawn into) and
// their numbers. The exe has no names for these functions; the numbers have names only where the text gives one.

#include "ElementalConfig.h"
#include "ElementalConstantTable.h"
#include "ElementalRenderTargets.h"
#include "ShaderDescription.h"
#include "SharedWString.h"

namespace Elemental
{
// The name of a surface, as in the lists of the level.
// FUNCTION: 00716a50 ?GetSurfaceName@Elemental@@YA_NAAVSharedWString@@I@Z
bool GetSurfaceName(SharedWString& out, unsigned int number)
{
    switch (number)
    {
    case 0:
        out = L"anything";
        return true;
    case 1:
        out = L"cement";
        return true;
    case 2:
        out = L"magic_tree";
        return true;
    case 3:
        out = L"magic_strangle";
        return true;
    case 4:
        out = L"player_elemental";
        return true;
    case 5:
        out = L"player_human";
        return true;
    case 6:
        out = L"player_dwarf";
        return true;
    case 7:
        out = L"player_elf";
        return true;
    case 8:
        out = L"player_troll";
        return true;
    case 10:
        out = L"player_hologram";
        return true;
    case 13:
        out = L"sky";
        return true;
    case 14:
        out = L"nothing";
        return true;
    case 15:
        out = L"water";
        return true;
    case 17:
        out = L"asphalt";
        return true;
    case 18:
        out = L"dirt_brown";
        return true;
    case 19:
        out = L"dirt_grey";
        return true;
    case 20:
        out = L"sand";
        return true;
    case 21:
        out = L"grass";
        return true;
    case 16:
        out = L"water_shallow";
        return true;
    case 22:
        out = L"snow";
        return true;
    case 23:
        out = L"ice";
        return true;
    case 24:
        out = L"stone_white";
        return true;
    case 25:
        out = L"stone_grey";
        return true;
    case 26:
        out = L"stone_brown";
        return true;
    case 27:
        out = L"drywall";
        return true;
    case 28:
        out = L"wood_thin";
        return true;
    case 29:
        out = L"wood_thick";
        return true;
    case 30:
        out = L"wood_hollow";
        return true;
    case 31:
        out = L"metal_thin";
        return true;
    case 32:
        out = L"metal_thick";
        return true;
    case 33:
        out = L"metal_hollow";
        return true;
    case 34:
        out = L"plastic_thin";
        return true;
    case 35:
        out = L"plastic_thick";
        return true;
    case 36:
        out = L"plastic_hollow";
        return true;
    case 37:
        out = L"glass";
        return true;
    case 38:
        out = L"glass_safety";
        return true;
    case 39:
        out = L"electrical";
        return true;
    case 40:
        out = L"cloth";
        return true;
    case 9:
        out = L"player_troll_hard";
        return true;
    case 11:
        out = L"player_zombie";
        return true;
    case 12:
        out = L"player_astral";
        return true;
    case 41:
        out = L"code_weapon";
        return true;
    case 66:
        out = L"code_grenade";
        return true;
    case 42:
        out = L"code_flag";
        return true;
    case 43:
        out = L"ceramic_tile";
        return true;
    case 44:
        out = L"portal";
        return true;
    case 45:
        out = L"blocker";
        return true;
    case 46:
        out = L"tile";
        return true;
    case 47:
        out = L"sheet_rock";
        return true;
    case 48:
        out = L"brick_red";
        return true;
    case 49:
        out = L"metal_grate";
        return true;
    case 50:
        out = L"metal_steam_pipe";
        return true;
    case 51:
        out = L"card_board";
        return true;
    case 53:
        out = L"dead_player_human";
        return true;
    case 54:
        out = L"dead_player_elf";
        return true;
    case 55:
        out = L"dead_player_troll";
        return true;
    case 56:
        out = L"dead_player_troll_hard";
        return true;
    case 57:
        out = L"dead_player_dwarf";
        return true;
    case 58:
        out = L"player_smoke";
        return true;
    case 52:
        out = L"invulnerable";
        return true;
    case 59:
        out = L"portal_opaque";
        return true;
    case 60:
        out = L"bone";
        return true;
    case 61:
        out = L"blocked_player_human";
        return true;
    case 62:
        out = L"blocked_player_elf";
        return true;
    case 63:
        out = L"blocked_player_troll";
        return true;
    case 64:
        out = L"blocked_player_dwarf";
        return true;
    case 65:
        out = L"hull_sealer";
        return true;
    default:
        return false;
    }
}

// The name of a drawing step.
// FUNCTION: 00716ff0 ?GetPassName@Elemental@@YA_NAAVSharedWString@@H@Z
bool GetPassName(SharedWString& out, int number)
{
    switch (number)
    {
    case 0:
        out = L"immediate";
        return true;
    case 2:
        out = L"mainstart";
        return true;
    case 3:
        out = L"zfill";
        return true;
    case 4:
        out = L"zfillstencil";
        return true;
    case 5:
        out = L"solidenv";
        return true;
    case 7:
        out = L"vision";
        return true;
    case 8:
        out = L"solidpeople";
        return true;
    case 6:
        out = L"decal";
        return true;
    case 9:
        out = L"shadow";
        return true;
    case 10:
        out = L"unsortedobjectalpha";
        return true;
    case 11:
        out = L"objectalpha";
        return true;
    case 12:
        out = L"alphasorted";
        return true;
    case 13:
        out = L"flare0";
        return true;
    case 14:
        out = L"flare1";
        return true;
    case 15:
        out = L"unsortedflare";
        return true;
    case 16:
        out = L"smoke0";
        return true;
    case 17:
        out = L"smoke1";
        return true;
    case 18:
        out = L"mainend";
        return true;
    case 19:
        out = L"distortion";
        return true;
    case 20:
        out = L"bloom";
        return true;
    case 21:
        out = L"tonemapping";
        return true;
    case 22:
        out = L"hud";
        return true;
    case 23:
        out = L"shadowmap";
        return true;
    case 1:
        out = L"skin";
        return true;
    case 24:
        out = L"postframe";
        return true;
    }
    return false;
}

// The name of a texture of the shaders. Some that FindTextureNumber knows are missing here.
// FUNCTION: 00717220 ?GetTextureName@Elemental@@YA_NAAVSharedWString@@I@Z
bool GetTextureName(SharedWString& out, unsigned int number)
{
    switch (number)
    {
    case 0:
        out = L"colortexture";
        return true;
    case 19:
        out = L"colortexture";
        return true;
    case 1:
        out = L"colortexture2";
        return true;
    case 2:
        out = L"colortexture3";
        return true;
    case 3:
        out = L"colortexture4";
        return true;
    case 4:
        out = L"colortexture5";
        return true;
    case 5:
        out = L"colortexture6";
        return true;
    case 6:
        out = L"normalmaptexture";
        return true;
    case 7:
        out = L"envmaptexture";
        return true;
    case 8:
        out = L"_incandescencetexture";
        return true;
    case 9:
        out = L"_lightmaptexture";
        return true;
    case 10:
        out = L"userlightmaptexture";
        return true;
    case 17:
        out = L"_attenuation";
        return true;
    case 18:
        out = L"alpharamptexture";
        return true;
    case 20:
        out = L"_projectedtexture";
        return true;
    case 65:
        out = L"_shadowcookietexture";
        return true;
    case 83:
        out = L"_shadowblurtexture";
        return true;
    case 28:
        out = L"_shadowmaptexture";
        return true;
    case 44:
        out = L"_projectedrttexture";
        return true;
    case 45:
        out = L"_projectedrttexture1";
        return true;
    case 37:
        out = L"_multipliermaptexture";
        return true;
    case 38:
        out = L"_attenuationmap0texture";
        return true;
    case 39:
        out = L"_attenuationmap1texture";
        return true;
    case 40:
        out = L"_attenuationmap2texture";
        return true;
    case 41:
        out = L"_attenuationmap3texture";
        return true;
    case 32:
        out = L"specreflecttexture";
        return true;
    case 33:
        out = L"overlaytexture";
        return true;
    case 34:
        out = L"incandenstexture";
        return true;
    case 36:
        out = L"specpowerperttexture";
        return true;
    case 42:
        out = L"_bloom0rttexture";
        return true;
    case 43:
        out = L"_bloom1rttexture";
        return true;
    case 46:
        out = L"colormasktexture";
        return true;
    case 47:
        out = L"UV Pattern";
        return true;
    case 48:
        out = L"UV Mapping";
        return true;
    case 74:
        out = L"UV Numbers";
        return true;
    case 75:
        out = L"UV Noise";
        return true;
    case 49:
        out = L"_burndepth";
        return true;
    case 57:
        out = L"_burnorthodepth";
        return true;
    case 59:
        out = L"_burnbounce";
        return true;
    case 50:
        out = L"_burn0";
        return true;
    case 51:
        out = L"_burn1";
        return true;
    case 52:
        out = L"_burn2";
        return true;
    case 53:
        out = L"_burn3";
        return true;
    case 58:
        out = L"_burnlightmapstaging";
        return true;
    case 54:
        out = L"_burnstaging";
        return true;
    case 55:
        out = L"_particlecolor";
        return true;
    case 56:
        out = L"_particleposition";
        return true;
    case 21:
        out = L"_visiontexture1";
        return true;
    case 22:
        out = L"_visiontexture2";
        return true;
    case 23:
        out = L"_visionbloomtexture";
        return true;
    case 24:
        out = L"_visionnoisetexture";
        return true;
    case 25:
        out = L"_particleoffsettexture";
        return true;
    case 26:
        out = L"_particleordertexture";
        return true;
    case 61:
        out = L"fractaltexture";
        return true;
    case 62:
        out = L"_volumenoisetexture";
        return true;
    case 63:
        out = L"_energytexture";
        return true;
    case 64:
        out = L"_deathtexture";
        return true;
    case 66:
        out = L"_distortionblurtexture";
        return true;
    case 67:
        out = L"_frameblurtexture0";
        return true;
    case 68:
        out = L"_frameblurtexture1";
        return true;
    case 69:
        out = L"_hdrbuffertexture";
        return true;
    case 70:
        out = L"_hdrbufferalternatetexture";
        return true;
    case 84:
        out = L"_depthbuffertexture";
        return true;
    case 90:
        out = L"_stencilbuffertexture";
        return true;
    case 71:
        out = L"_filmgraintexture";
        return true;
    case 76:
        out = L"_burnIrradiance";
        return true;
    case 77:
        out = L"_tonemaptexture";
        return true;
    case 78:
        out = L"colorlayer1texture";
        return true;
    case 79:
        out = L"colorlayer2texture";
        return true;
    case 80:
        out = L"normalmaplayer1texture";
        return true;
    case 81:
        out = L"normalmaplayer2texture";
        return true;
    case 82:
        out = L"specpow1specpow2texture";
        return true;
    case 27:
        out = L"highcapacityparticlecolortexture";
        return true;
    case 85:
        out = L"_smoketexture1";
        return true;
    case 86:
        out = L"_smoketexture2";
        return true;
    case 87:
        out = L"_smokenoisetexture";
        return true;
    case 88:
        out = L"_skintexture";
        return true;
    case 89:
        out = L"_skinblurtexture";
        return true;
    default:
        return false;
    }
}

// The number of a surface; 14 ("nothing") for a name that is not known. Older levels use other names for some of them.
// FUNCTION: 00719110 ?FindSurfaceNumber@Elemental@@YA_NABVSharedWString@@PAH@Z
bool FindSurfaceNumber(const SharedWString& name, int* number)
{
    bool isKnown = true;
    int found;
    if (!(name != L"anything"))
        found = 0;
    else if (!(name != L"dirt"))
        found = 18;
    else if (!(name != L"ladder"))
        found = 14;
    else if (!(name != L"concrete") || !(name != L"cement"))
        found = 1;
    else if (!(name != L"player"))
        found = 14;
    else if (!(name != L"tree") || !(name != L"magic_tree"))
        found = 2;
    else if (!(name != L"vine") || !(name != L"magic_strangle"))
        found = 3;
    else if (!(name != L"minion") || !(name != L"player_elemental"))
        found = 4;
    else if (!(name != L"humanflesh") || !(name != L"player_human"))
        found = 5;
    else if (!(name != L"dwarfflesh") || !(name != L"player_dwarf"))
        found = 6;
    else if (!(name != L"elfflesh") || !(name != L"player_elf"))
        found = 7;
    else if (!(name != L"trollflesh") || !(name != L"player_troll"))
        found = 8;
    else if (!(name != L"hologram") || !(name != L"player_hologram"))
        found = 10;
    else if (!(name != L"weapon"))
        found = 14;
    else if (!(name != L"sky"))
        found = 13;
    else if (!(name != L"air") || !(name != L"nothing"))
        found = 14;
    else if (!(name != L"water"))
        found = 15;
    else if (!(name != L"asphalt"))
        found = 17;
    else if (!(name != L"dirt_brown"))
        found = 18;
    else if (!(name != L"dirt_grey"))
        found = 19;
    else if (!(name != L"sand"))
        found = 20;
    else if (!(name != L"grass"))
        found = 21;
    else if (!(name != L"water_shallow"))
        found = 16;
    else if (!(name != L"snow"))
        found = 22;
    else if (!(name != L"ice"))
        found = 23;
    else if (!(name != L"stone_white"))
        found = 24;
    else if (!(name != L"stone_grey"))
        found = 25;
    else if (!(name != L"stone_brown"))
        found = 26;
    else if (!(name != L"drywall"))
        found = 27;
    else if (!(name != L"wood_thin"))
        found = 28;
    else if (!(name != L"wood_thick"))
        found = 29;
    else if (!(name != L"wood_hollow"))
        found = 30;
    else if (!(name != L"metal_thin"))
        found = 31;
    else if (!(name != L"metal_thick"))
        found = 32;
    else if (!(name != L"metal_hollow"))
        found = 33;
    else if (!(name != L"plastic_thin"))
        found = 34;
    else if (!(name != L"plastic_thick"))
        found = 35;
    else if (!(name != L"plastic_hollow"))
        found = 36;
    else if (!(name != L"glass"))
        found = 37;
    else if (!(name != L"glass_safety"))
        found = 38;
    else if (!(name != L"electrical"))
        found = 39;
    else if (!(name != L"cloth"))
        found = 40;
    else if (!(name != L"player_troll2") || !(name != L"player_troll_hard"))
        found = 9;
    else if (!(name != L"player_zombie"))
        found = 11;
    else if (!(name != L"player_astral"))
        found = 12;
    else if (!(name != L"code_weapon") || !(name != L"weapon"))
        found = 41;
    else if (!(name != L"code_grenade"))
        found = 66;
    else if (!(name != L"code_flag"))
        found = 42;
    else if (!(name != L"ceramic_tile"))
        found = 43;
    else if (!(name != L"portal"))
        found = 44;
    else if (!(name != L"blocker"))
        found = 45;
    else if (!(name != L"tile"))
        found = 46;
    else if (!(name != L"sheet_rock"))
        found = 47;
    else if (!(name != L"brick_red"))
        found = 48;
    else if (!(name != L"metal_grate"))
        found = 49;
    else if (!(name != L"metal_steam_pipe"))
        found = 50;
    else if (!(name != L"card_board"))
        found = 51;
    else if (!(name != L"invulnerable"))
        found = 52;
    else if (!(name != L"dead_player_human"))
        found = 53;
    else if (!(name != L"dead_player_elf"))
        found = 54;
    else if (!(name != L"dead_player_troll"))
        found = 55;
    else if (!(name != L"dead_player_troll_hard"))
        found = 56;
    else if (!(name != L"dead_player_dwarf"))
        found = 57;
    else if (!(name != L"player_smoke"))
        found = 58;
    else if (!(name != L"portal_opaque"))
        found = 59;
    else if (!(name != L"bone"))
        found = 60;
    else if (!(name != L"blocked_player_human"))
        found = 61;
    else if (!(name != L"blocked_player_elf"))
        found = 62;
    else if (!(name != L"blocked_player_troll"))
        found = 63;
    else if (!(name != L"blocked_player_dwarf"))
        found = 64;
    else if (!(name != L"hull_sealer"))
        found = 65;
    else
    {
        found = 14;
        isKnown = false;
    }
    *number = found;
    return isKnown;
}

// The number of the drawing step in which a technique is used.
// FUNCTION: 00719ba0 ?FindPassNumber@Elemental@@YA_NPBUTechnique@ShaderDescription@1@PAH@Z
bool FindPassNumber(const ShaderDescription::Technique* technique, int* number)
{
    if (!(technique->m_name != L"immediate"))
    {
        *number = 0;
        return true;
    }
    if (!(technique->m_name != L"mainstart"))
    {
        *number = 2;
        return true;
    }
    if (!(technique->m_name != L"zfill"))
    {
        *number = 3;
        return true;
    }
    if (!(technique->m_name != L"zfillstencil"))
    {
        *number = 4;
        return true;
    }
    if (!(technique->m_name != L"solidenv"))
    {
        *number = 5;
        return true;
    }
    if (!(technique->m_name != L"soliddiffuse"))
    {
        *number = 5;
        return true;
    }
    if (!(technique->m_name != L"vision"))
    {
        *number = 7;
        return true;
    }
    if (!(technique->m_name != L"solidpeople"))
    {
        *number = 8;
        return true;
    }
    if (!(technique->m_name != L"decal"))
    {
        *number = 6;
        return true;
    }
    if (!(technique->m_name != L"shadow"))
    {
        *number = 9;
        return true;
    }
    if (!(technique->m_name != L"fallbackshadow"))
    {
        *number = 9;
        return true;
    }
    if (!(technique->m_name != L"fallbackshadow1"))
    {
        *number = 9;
        return true;
    }
    if (!(technique->m_name != L"fallbackshadow2"))
    {
        *number = 9;
        return true;
    }
    if (!(technique->m_name != L"unsortedobjectalpha"))
    {
        *number = 10;
        return true;
    }
    if (!(technique->m_name != L"objectalpha"))
    {
        *number = 11;
        return true;
    }
    if (!(technique->m_name != L"alphasorted"))
    {
        *number = 12;
        return true;
    }
    if (!(technique->m_name != L"flare"))
    {
        *number = 13;
        return true;
    }
    if (!(technique->m_name != L"flare0"))
    {
        *number = 13;
        return true;
    }
    if (!(technique->m_name != L"flare1"))
    {
        *number = 14;
        return true;
    }
    if (!(technique->m_name != L"unsortedflare"))
    {
        *number = 15;
        return true;
    }
    if (!(technique->m_name != L"smoke0"))
    {
        *number = 16;
        return true;
    }
    if (!(technique->m_name != L"smoke1"))
    {
        *number = 17;
        return true;
    }
    if (!(technique->m_name != L"mainend"))
    {
        *number = 18;
        return true;
    }
    if (!(technique->m_name != L"distortion"))
    {
        *number = 19;
        return true;
    }
    if (!(technique->m_name != L"distortionblur"))
    {
        *number = 19;
        return true;
    }
    if (!(technique->m_name != L"bloom"))
    {
        *number = 20;
        return true;
    }
    if (!(technique->m_name != L"tonemapping"))
    {
        *number = 21;
        return true;
    }
    if (!(technique->m_name != L"hud"))
    {
        *number = 22;
        return true;
    }
    if (!(technique->m_name != L"shadowmap"))
    {
        *number = 23;
        return true;
    }
    if (!(technique->m_name != L"skin"))
    {
        *number = 1;
        return true;
    }
    if (!(technique->m_name != L"postframe"))
    {
        *number = 24;
        return true;
    }
    return false;
}

// The number of a texture of the shaders.
// FUNCTION: 00719f80 ?FindTextureNumber@Elemental@@YA_NPBUTexture@ShaderDescription@1@PAH@Z
bool FindTextureNumber(const ShaderDescription::Texture* texture, int* number)
{
    if (!(texture->m_name != L"colortexture"))
    {
        *number = 0;
        return true;
    }
    if (!(texture->m_name != L"colortexture1"))
    {
        *number = 0;
        return true;
    }
    if (!(texture->m_name != L"colortexture2"))
    {
        *number = 1;
        return true;
    }
    if (!(texture->m_name != L"colortexture3"))
    {
        *number = 2;
        return true;
    }
    if (!(texture->m_name != L"colortexture4"))
    {
        *number = 3;
        return true;
    }
    if (!(texture->m_name != L"colortexture5"))
    {
        *number = 4;
        return true;
    }
    if (!(texture->m_name != L"colortexture6"))
    {
        *number = 5;
        return true;
    }
    if (!(texture->m_name != L"normalmaptexture"))
    {
        *number = 6;
        return true;
    }
    if (!(texture->m_name != L"envmaptexture"))
    {
        *number = 7;
        return true;
    }
    if (!(texture->m_name != L"_incandescencetexture"))
    {
        *number = 8;
        return true;
    }
    if (!(texture->m_name != L"_lightmaptexture"))
    {
        *number = 9;
        return true;
    }
    if (!(texture->m_name != L"userlightmaptexture"))
    {
        *number = 10;
        return true;
    }
    if (!(texture->m_name != L"_attenuation"))
    {
        *number = 17;
        return true;
    }
    if (!(texture->m_name != L"fonttexture"))
    {
        *number = 0;
        return true;
    }
    if (!(texture->m_name != L"alpharamptexture"))
    {
        *number = 18;
        return true;
    }
    if (!(texture->m_name != L"_projectedtexture"))
    {
        *number = 20;
        return true;
    }
    if (!(texture->m_name != L"_shadowcookietexture"))
    {
        *number = 65;
        return true;
    }
    if (!(texture->m_name != L"_shadowblurtexture"))
    {
        *number = 83;
        return true;
    }
    if (!(texture->m_name != L"_shadowmaptexture"))
    {
        *number = 28;
        return true;
    }
    if (!(texture->m_name != L"_projectedrttexture"))
    {
        *number = 44;
        return true;
    }
    if (!(texture->m_name != L"_projectedrttexture1"))
    {
        *number = 45;
        return true;
    }
    if (!(texture->m_name != L"_multipliermaptexture"))
    {
        *number = 37;
        return true;
    }
    if (!(texture->m_name != L"_attenuationmap0texture"))
    {
        *number = 38;
        return true;
    }
    if (!(texture->m_name != L"_attenuationmap1texture"))
    {
        *number = 39;
        return true;
    }
    if (!(texture->m_name != L"_attenuationmap2texture"))
    {
        *number = 40;
        return true;
    }
    if (!(texture->m_name != L"_attenuationmap3texture"))
    {
        *number = 41;
        return true;
    }
    if (!(texture->m_name != L"specreflecttexture"))
    {
        *number = 32;
        return true;
    }
    if (!(texture->m_name != L"overlaytexture"))
    {
        *number = 33;
        return true;
    }
    if (!(texture->m_name != L"incandenstexture"))
    {
        *number = 34;
        return true;
    }
    if (!(texture->m_name != L"specpowerperttexture"))
    {
        *number = 36;
        return true;
    }
    if (!(texture->m_name != L"_bloom0rttexture"))
    {
        *number = 42;
        return true;
    }
    if (!(texture->m_name != L"_bloom1rttexture"))
    {
        *number = 43;
        return true;
    }
    if (!(texture->m_name != L"colormasktexture"))
    {
        *number = 46;
        return true;
    }
    if (!(texture->m_name != L"UV Pattern"))
    {
        *number = 47;
        return true;
    }
    if (!(texture->m_name != L"UV Mapping"))
    {
        *number = 48;
        return true;
    }
    if (!(texture->m_name != L"UV Numbers"))
    {
        *number = 74;
        return true;
    }
    if (!(texture->m_name != L"UV Noise"))
    {
        *number = 75;
        return true;
    }
    if (!(texture->m_name != L"_burndepth"))
    {
        *number = 49;
        return true;
    }
    if (!(texture->m_name != L"_burnorthodepth"))
    {
        *number = 57;
        return true;
    }
    if (!(texture->m_name != L"_burnbounce"))
    {
        *number = 59;
        return true;
    }
    if (!(texture->m_name != L"_burn0"))
    {
        *number = 50;
        return true;
    }
    if (!(texture->m_name != L"_burn1"))
    {
        *number = 51;
        return true;
    }
    if (!(texture->m_name != L"_burn2"))
    {
        *number = 52;
        return true;
    }
    if (!(texture->m_name != L"_burn3"))
    {
        *number = 53;
        return true;
    }
    if (!(texture->m_name != L"_burnlightmapstaging"))
    {
        *number = 58;
        return true;
    }
    if (!(texture->m_name != L"_burnstaging"))
    {
        *number = 54;
        return true;
    }
    if (!(texture->m_name != L"_particlecolor"))
    {
        *number = 55;
        return true;
    }
    if (!(texture->m_name != L"_particleposition"))
    {
        *number = 56;
        return true;
    }
    if (!(texture->m_name != L"_visiontexture1"))
    {
        *number = 21;
        return true;
    }
    if (!(texture->m_name != L"_visiontexture2"))
    {
        *number = 22;
        return true;
    }
    if (!(texture->m_name != L"_visionbloomtexture"))
    {
        *number = 23;
        return true;
    }
    if (!(texture->m_name != L"_visionnoisetexture"))
    {
        *number = 24;
        return true;
    }
    if (!(texture->m_name != L"_particleoffsettexture"))
    {
        *number = 25;
        return true;
    }
    if (!(texture->m_name != L"_particleordertexture"))
    {
        *number = 26;
        return true;
    }
    if (!(texture->m_name != L"fractaltexture"))
    {
        *number = 61;
        return true;
    }
    if (!(texture->m_name != L"_volumenoisetexture"))
    {
        *number = 62;
        return true;
    }
    if (!(texture->m_name != L"_energytexture"))
    {
        *number = 63;
        return true;
    }
    if (!(texture->m_name != L"_deathtexture"))
    {
        *number = 64;
        return true;
    }
    if (!(texture->m_name != L"_distortionblurtexture"))
    {
        *number = 66;
        return true;
    }
    if (!(texture->m_name != L"_frameblurtexture0"))
    {
        *number = 67;
        return true;
    }
    if (!(texture->m_name != L"_frameblurtexture1"))
    {
        *number = 68;
        return true;
    }
    if (!(texture->m_name != L"_hdrbuffertexture"))
    {
        *number = 69;
        return true;
    }
    if (!(texture->m_name != L"_hdrbufferalternatetexture"))
    {
        *number = 70;
        return true;
    }
    if (!(texture->m_name != L"_depthbuffertexture"))
    {
        *number = 84;
        return true;
    }
    if (!(texture->m_name != L"_stencilbuffertexture"))
    {
        *number = 90;
        return true;
    }
    if (!(texture->m_name != L"_filmgraintexture"))
    {
        *number = 71;
        return true;
    }
    if (!(texture->m_name != L"_burnIrradiance"))
    {
        *number = 76;
        return true;
    }
    if (!(texture->m_name != L"_tonemaptexture"))
    {
        *number = 77;
        return true;
    }
    if (!(texture->m_name != L"colorlayer1texture"))
    {
        *number = 78;
        return true;
    }
    if (!(texture->m_name != L"colorlayer2texture"))
    {
        *number = 79;
        return true;
    }
    if (!(texture->m_name != L"normalmaplayer1texture"))
    {
        *number = 80;
        return true;
    }
    if (!(texture->m_name != L"normalmaplayer2texture"))
    {
        *number = 81;
        return true;
    }
    if (!(texture->m_name != L"specpow1specpow2texture"))
    {
        *number = 82;
        return true;
    }
    if (!(texture->m_name != L"highcapacityparticlecolortexture"))
    {
        *number = 27;
        return true;
    }
    if (!(texture->m_name != L"_smoketexture1"))
    {
        *number = 85;
        return true;
    }
    if (!(texture->m_name != L"_smoketexture2"))
    {
        *number = 86;
        return true;
    }
    if (!(texture->m_name != L"_smokenoisetexture"))
    {
        *number = 87;
        return true;
    }
    if (!(texture->m_name != L"_skintexture"))
    {
        *number = 88;
        return true;
    }
    if (!(texture->m_name != L"_skinblurtexture"))
    {
        *number = 89;
        return true;
    }
    if (!(texture->m_name != L"stage0") || !(texture->m_name != L"colortexture") || !(texture->m_name != L"colortexture1"))
        *number = 0;
    else if (!(texture->m_name != L"colortexture2") || !(texture->m_name != L"specpowbrdfblurtexture"))
        *number = 1;
    else if (!(texture->m_name != L"colortexture3") || !(texture->m_name != L"occstencilpllxtexture"))
        *number = 2;
    else if (!(texture->m_name != L"colortexture4") || !(texture->m_name != L"brdffunctiontexture"))
        *number = 3;
    else if (!(texture->m_name != L"colortexture5") || !(texture->m_name != L"geoocclusiontexture"))
        *number = 4;
    else if (!(texture->m_name != L"colortexture6"))
        *number = 5;
    else if (!(texture->m_name != L"stage1") || !(texture->m_name != L"normalmaptexture"))
        *number = 6;
    else if (!(texture->m_name != L"envmaptexture") || !(texture->m_name != L"_envmaptexture"))
        *number = 7;
    else if (!(texture->m_name != L"lightmaptexture") || !(texture->m_name != L"_lightmaptexture"))
        *number = 9;
    else if (!(texture->m_name != L"userlightmaptexture"))
        *number = 10;
    else if (!(texture->m_name != L"incandescencetexture") || !(texture->m_name != L"_incandescencetexture"))
        *number = 8;
    else if (!(texture->m_name != L"_attenuation"))
        *number = 17;
    else if (!(texture->m_name != L"fonttexture"))
        *number = 0;
    else if (!(texture->m_name != L"alpharamptexture"))
        *number = 18;
    else if (!(texture->m_name != L"_projectedtexture"))
        *number = 20;
    else if (!(texture->m_name != L"_shadowcookietexture"))
        *number = 65;
    else if (!(texture->m_name != L"_shadowmaptexture") || !(texture->m_name != L"_shadowmaptexture1"))
        *number = 28;
    else if (!(texture->m_name != L"_shadowmaptexture2"))
        *number = 29;
    else if (!(texture->m_name != L"_shadowmaptexture3"))
        *number = 30;
    else if (!(texture->m_name != L"_shadowmaptexture4"))
        *number = 32;
    else if (!(texture->m_name != L"_shadowmaptexture5"))
        *number = 33;
    else if (!(texture->m_name != L"_projectedrttexture"))
        *number = 44;
    else if (!(texture->m_name != L"_projectedrttexture1"))
        *number = 45;
    else if (!(texture->m_name != L"_multipliermaptexture"))
        *number = 37;
    else if (!(texture->m_name != L"_attenuationmap0texture"))
        *number = 38;
    else if (!(texture->m_name != L"_attenuationmap1texture"))
        *number = 39;
    else if (!(texture->m_name != L"_attenuationmap2texture"))
        *number = 40;
    else if (!(texture->m_name != L"_attenuationmap3texture"))
        *number = 41;
    else if (!(texture->m_name != L"specreflecttexture"))
        *number = 32;
    else if (!(texture->m_name != L"grimetexture") || !(texture->m_name != L"overlaytexture"))
        *number = 33;
    else if (!(texture->m_name != L"incandenstexture"))
        *number = 34;
    else if (!(texture->m_name != L"specpowerperttexture"))
        *number = 36;
    else if (!(texture->m_name != L"_bloom0rttexture"))
        *number = 42;
    else if (!(texture->m_name != L"_bloom1rttexture"))
        *number = 43;
    else if (!(texture->m_name != L"colormasktexture"))
        *number = 46;
    else if (!(texture->m_name != L"UV Pattern"))
        *number = 47;
    else if (!(texture->m_name != L"UV Mapping"))
        *number = 48;
    else if (!(texture->m_name != L"UV Numbers"))
        *number = 74;
    else if (!(texture->m_name != L"UV Noise"))
        *number = 75;
    else if (!(texture->m_name != L"_burndepth"))
        *number = 49;
    else if (!(texture->m_name != L"_burnorthodepth"))
        *number = 57;
    else if (!(texture->m_name != L"_burnbounce"))
        *number = 59;
    else if (!(texture->m_name != L"_burn0"))
        *number = 50;
    else if (!(texture->m_name != L"_burn1"))
        *number = 51;
    else if (!(texture->m_name != L"_burn2"))
        *number = 52;
    else if (!(texture->m_name != L"_burn3"))
        *number = 53;
    else if (!(texture->m_name != L"_burnlightmapstaging"))
        *number = 58;
    else if (!(texture->m_name != L"_burnstaging"))
        *number = 54;
    else if (!(texture->m_name != L"_burnIrradiance"))
        *number = 76;
    else if (!(texture->m_name != L"_tonemaptexture"))
        *number = 77;
    else if (!(texture->m_name != L"_particlecolor"))
        *number = 55;
    else if (!(texture->m_name != L"_particleposition"))
        *number = 56;
    else if (!(texture->m_name != L"_visiontexture1"))
        *number = 21;
    else if (!(texture->m_name != L"_visiontexture2"))
        *number = 22;
    else if (!(texture->m_name != L"_visionbloomtexture"))
        *number = 23;
    else if (!(texture->m_name != L"_visionnoisetexture"))
        *number = 24;
    else if (!(texture->m_name != L"_particleoffsettexture"))
        *number = 25;
    else if (!(texture->m_name != L"_particleordertexture"))
        *number = 26;
    else if (!(texture->m_name != L"fractaltexture"))
        *number = 61;
    else if (!(texture->m_name != L"_volumenoisetexture"))
        *number = 62;
    else if (!(texture->m_name != L"_energytexture"))
        *number = 63;
    else if (!(texture->m_name != L"_deathtexture"))
        *number = 64;
    else if (!(texture->m_name != L"_distortionblurtexture"))
        *number = 66;
    else if (!(texture->m_name != L"_frameblurtexture0"))
        *number = 67;
    else if (!(texture->m_name != L"_frameblurtexture1"))
        *number = 68;
    else if (!(texture->m_name != L"_hdrbuffertexture"))
        *number = 69;
    else if (!(texture->m_name != L"_hdrbufferalternatetexture"))
        *number = 70;
    else if (!(texture->m_name != L"_filmgraintexture"))
        *number = 71;
    else if (!(texture->m_name != L"colorlayer1texture"))
        *number = 78;
    else if (!(texture->m_name != L"colorlayer2texture"))
        *number = 79;
    else if (!(texture->m_name != L"normalmaplayer1texture"))
        *number = 80;
    else if (!(texture->m_name != L"normalmaplayer2texture"))
        *number = 81;
    else if (!(texture->m_name != L"specpow1specpow2texture"))
        *number = 82;
    else if (!(texture->m_name != L"highcapacityparticlecolortexture"))
        *number = 27;
    else
        return false;
    return true;
}

// The number of a parameter of the shaders. Those that are not in the program can be in a file with a table.
// ORIGINAL BUG: "localtoworld" is asked for twice, so number 19 is never given.
// FUNCTION: 0071b2c0 ?FindParameterNumber@Elemental@@YA_NPBUParameter@ShaderDescription@1@PAH@Z
bool FindParameterNumber(const ShaderDescription::Parameter* parameter, int* number)
{
    if (!(parameter->m_name != L"<empty>"))
    {
        *number = 0x7fffffff;
        return true;
    }
    if (!(parameter->m_name != L"localtoworld"))
    {
        *number = 0;
        return true;
    }
    if (!(parameter->m_name != L"localtoworld"))
    {
        *number = 19;
        return true;
    }
    if (!(parameter->m_name != L"worldtocamera"))
    {
        *number = 1;
        return true;
    }
    if (!(parameter->m_name != L"worldtoclip"))
    {
        *number = 3;
        return true;
    }
    if (!(parameter->m_name != L"cameraposworld"))
    {
        *number = 4;
        return true;
    }
    if (!(parameter->m_name != L"viewporttransform"))
    {
        *number = 6;
        return true;
    }
    if (!(parameter->m_name != L"textposition"))
    {
        *number = 7;
        return true;
    }
    if (!(parameter->m_name != L"textcolor"))
    {
        *number = 8;
        return true;
    }
    if (!(parameter->m_name != L"scaling"))
    {
        *number = 10;
        return true;
    }
    if (!(parameter->m_name != L"debugdata"))
    {
        *number = 11;
        return true;
    }
    if (!(parameter->m_name != L"usercolor"))
    {
        *number = 12;
        return true;
    }
    if (!(parameter->m_name != L"positionscale"))
    {
        *number = 14;
        return true;
    }
    if (!(parameter->m_name != L"positionoffset"))
    {
        *number = 15;
        return true;
    }
    if (!(parameter->m_name != L"textureextents"))
    {
        *number = 13;
        return true;
    }
    if (!(parameter->m_name != L"gametime"))
    {
        *number = 16;
        return true;
    }
    if (!(parameter->m_name != L"pixelstormfactors"))
    {
        *number = 17;
        return true;
    }
    if (!(parameter->m_name != L"bonepalette"))
    {
        *number = 18;
        return true;
    }
    if (!(parameter->m_name != L"alphathreshold"))
    {
        *number = 20;
        return true;
    }
    if (!(parameter->m_name != L"pointposition"))
    {
        *number = 25;
        return true;
    }
    if (!(parameter->m_name != L"pointdirection"))
    {
        *number = 26;
        return true;
    }
    if (!(parameter->m_name != L"pointcolor"))
    {
        *number = 27;
        return true;
    }
    if (!(parameter->m_name != L"pointattenuation"))
    {
        *number = 28;
        return true;
    }
    if (!(parameter->m_name != L"pointattenuationmap"))
    {
        *number = 29;
        return true;
    }
    if (!(parameter->m_name != L"lightingps"))
    {
        *number = 64;
        return true;
    }
    if (!(parameter->m_name != L"lightingvs"))
    {
        *number = 65;
        return true;
    }
    if (!(parameter->m_name != L"projectionps"))
    {
        *number = 74;
        return true;
    }
    if (!(parameter->m_name != L"filllightcolor"))
    {
        *number = 412;
        return true;
    }
    if (!(parameter->m_name != L"rimlightdir"))
    {
        *number = 416;
        return true;
    }
    if (!(parameter->m_name != L"rimlightcolor"))
    {
        *number = 417;
        return true;
    }
    if (!(parameter->m_name != L"rimlightenvironment"))
    {
        *number = 418;
        return true;
    }
    if (!(parameter->m_name != L"shadowintensity"))
    {
        *number = 34;
        return true;
    }
    if (!(parameter->m_name != L"heightrange"))
    {
        *number = 46;
        return true;
    }
    if (!(parameter->m_name != L"projectedposition"))
    {
        *number = 30;
        return true;
    }
    if (!(parameter->m_name != L"projecteddirection"))
    {
        *number = 31;
        return true;
    }
    if (!(parameter->m_name != L"projectedmatrix"))
    {
        *number = 33;
        return true;
    }
    if (!(parameter->m_name != L"projectedcolor"))
    {
        *number = 48;
        return true;
    }
    if (!(parameter->m_name != L"debugcolor"))
    {
        *number = 36;
        return true;
    }
    if (!(parameter->m_name != L"sphericalharmoniccoeff"))
    {
        *number = 35;
        return true;
    }
    if (!(parameter->m_name != L"tonemappedestal"))
    {
        *number = 257;
        return true;
    }
    if (!(parameter->m_name != L"tonemapgain"))
    {
        *number = 258;
        return true;
    }
    if (!(parameter->m_name != L"tonemapmidtonepush"))
    {
        *number = 259;
        return true;
    }
    if (!(parameter->m_name != L"tonemapsaturation"))
    {
        *number = 260;
        return true;
    }
    if (!(parameter->m_name != L"autoexposurevalues"))
    {
        *number = 286;
        return true;
    }
    if (!(parameter->m_name != L"fogstartfulldistance"))
    {
        *number = 57;
        return true;
    }
    if (!(parameter->m_name != L"fogcoloropacity"))
    {
        *number = 58;
        return true;
    }
    if (!(parameter->m_name != L"alphamultiplier"))
    {
        *number = 62;
        return true;
    }
    if (!(parameter->m_name != L"shaderinterpolation"))
    {
        *number = 63;
        return true;
    }
    if (!(parameter->m_name != L"bloomxtaps"))
    {
        *number = 268;
        return true;
    }
    if (!(parameter->m_name != L"bloomytaps"))
    {
        *number = 269;
        return true;
    }
    if (!(parameter->m_name != L"luminancetaps"))
    {
        *number = 411;
        return true;
    }
    if (!(parameter->m_name != L"shadowworldtoclip"))
    {
        *number = 261;
        return true;
    }
    if (!(parameter->m_name != L"shadowtargetoffsets"))
    {
        *number = 262;
        return true;
    }
    if (!(parameter->m_name != L"shadowprojection"))
    {
        *number = 263;
        return true;
    }
    if (!(parameter->m_name != L"shadowprojectionintensity"))
    {
        *number = 264;
        return true;
    }
    if (!(parameter->m_name != L"shadowcookieworldtoclip"))
    {
        *number = 401;
        return true;
    }
    if (!(parameter->m_name != L"shadowcookietargetoffsets"))
    {
        *number = 402;
        return true;
    }
    if (!(parameter->m_name != L"selfshadowprojection"))
    {
        *number = 413;
        return true;
    }
    if (!(parameter->m_name != L"selfshadowintensity"))
    {
        *number = 414;
        return true;
    }
    if (!(parameter->m_name != L"skincolor"))
    {
        *number = 415;
        return true;
    }
    if (!(parameter->m_name != L"burnedposition"))
    {
        *number = 265;
        return true;
    }
    if (!(parameter->m_name != L"burnedcolor"))
    {
        *number = 266;
        return true;
    }
    if (!(parameter->m_name != L"debugattenuationmap"))
    {
        *number = 270;
        return true;
    }
    if (!(parameter->m_name != L"debugpointlights"))
    {
        *number = 271;
        return true;
    }
    if (!(parameter->m_name != L"debugspeclightmapproj"))
    {
        *number = 272;
        return true;
    }
    if (!(parameter->m_name != L"debuglambertspecatten"))
    {
        *number = 273;
        return true;
    }
    if (!(parameter->m_name != L"tweenfactor"))
    {
        *number = 274;
        return true;
    }
    if (!(parameter->m_name != L"burnphase"))
    {
        *number = 49;
        return true;
    }
    if (!(parameter->m_name != L"burnsize"))
    {
        *number = 50;
        return true;
    }
    if (!(parameter->m_name != L"hudfeedbackcolor0"))
    {
        *number = 37;
        return true;
    }
    if (!(parameter->m_name != L"hudfeedbackcolor1"))
    {
        *number = 38;
        return true;
    }
    if (!(parameter->m_name != L"hudfeedbackcolor2"))
    {
        *number = 39;
        return true;
    }
    if (!(parameter->m_name != L"hudfeedbackcolor3"))
    {
        *number = 40;
        return true;
    }
    if (!(parameter->m_name != L"hudfeedbackposition0"))
    {
        *number = 41;
        return true;
    }
    if (!(parameter->m_name != L"hudfeedbackposition1"))
    {
        *number = 42;
        return true;
    }
    if (!(parameter->m_name != L"hudfeedbackposition2"))
    {
        *number = 43;
        return true;
    }
    if (!(parameter->m_name != L"hudfeedbackposition3"))
    {
        *number = 44;
        return true;
    }
    if (!(parameter->m_name != L"uvpatching"))
    {
        *number = 45;
        return true;
    }
    if (!(parameter->m_name != L"projectedeffect"))
    {
        *number = 51;
        return true;
    }
    if (!(parameter->m_name != L"blendshapeweights"))
    {
        *number = 52;
        return true;
    }
    if (!(parameter->m_name != L"cameraclip"))
    {
        *number = 68;
        return true;
    }
    if (!(parameter->m_name != L"coloruvscaleoffset"))
    {
        *number = 69;
        return true;
    }
    if (!(parameter->m_name != L"specpowbrdfuvscaleoffset"))
    {
        *number = 70;
        return true;
    }
    if (!(parameter->m_name != L"lightinguvscaleoffset"))
    {
        *number = 287;
        return true;
    }
    if (!(parameter->m_name != L"uvscale"))
    {
        *number = 71;
        return true;
    }
    if (!(parameter->m_name != L"uvoffset"))
    {
        *number = 72;
        return true;
    }
    if (!(parameter->m_name != L"uvrotation"))
    {
        *number = 73;
        return true;
    }
    if (!(parameter->m_name != L"Head and Hands Shaderball Override"))
    {
        *number = 304;
        return true;
    }
    if (!(parameter->m_name != L"Zombie Skin Shaderball Override"))
    {
        *number = 305;
        return true;
    }
    if (!(parameter->m_name != L"Zombie Body Shaderball Override"))
    {
        *number = 306;
        return true;
    }
    if (!(parameter->m_name != L"particleoffset"))
    {
        *number = 54;
        return true;
    }
    if (!(parameter->m_name != L"visionnoiseparams"))
    {
        *number = 279;
        return true;
    }
    if (!(parameter->m_name != L"visionnoisetime"))
    {
        *number = 280;
        return true;
    }
    if (!(parameter->m_name != L"grainparameters"))
    {
        *number = 281;
        return true;
    }
    if (!(parameter->m_name != L"grainscaleoffset"))
    {
        *number = 282;
        return true;
    }
    if (!(parameter->m_name != L"bloomgain"))
    {
        *number = 283;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkstartradius"))
    {
        *number = 288;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkendradius"))
    {
        *number = 289;
        return true;
    }
    if (!(parameter->m_name != L"smartlinklength"))
    {
        *number = 290;
        return true;
    }
    if (!(parameter->m_name != L"smartlinktesselation"))
    {
        *number = 291;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkcolor0"))
    {
        *number = 292;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkcolor1"))
    {
        *number = 293;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkcolor2"))
    {
        *number = 294;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkoffset0"))
    {
        *number = 295;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkoffset1"))
    {
        *number = 296;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkoffset2"))
    {
        *number = 297;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkscale0"))
    {
        *number = 298;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkscale1"))
    {
        *number = 299;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkscale2"))
    {
        *number = 300;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkrotationangle"))
    {
        *number = 301;
        return true;
    }
    if (!(parameter->m_name != L"smartlinkscrollingangle"))
    {
        *number = 302;
        return true;
    }
    if (!(parameter->m_name != L"energyintensity"))
    {
        *number = 303;
        return true;
    }
    if (!(parameter->m_name != L"repulsionpoints"))
    {
        *number = 403;
        return true;
    }
    if (!(parameter->m_name != L"repulsiondirections"))
    {
        *number = 404;
        return true;
    }
    if (!(parameter->m_name != L"bakedattenuation"))
    {
        *number = 408;
        return true;
    }
    if (!(parameter->m_name != L"bakedstaticlighting"))
    {
        *number = 409;
        return true;
    }
    if (!(parameter->m_name != L"hudarccenter"))
    {
        *number = 405;
        return true;
    }
    if (!(parameter->m_name != L"hudarccolor"))
    {
        *number = 406;
        return true;
    }
    if (!(parameter->m_name != L"hudarcparameters"))
    {
        *number = 407;
        return true;
    }
    if (!(parameter->m_name != L"sampleoffset"))
    {
        *number = 75;
        return true;
    }
    if (!(parameter->m_name != L"distortionrendered"))
    {
        *number = 419;
        return true;
    }
    if (!(parameter->m_name != L"reprojection"))
    {
        *number = 420;
        return true;
    }
    if (!(parameter->m_name != L"smokenoiseparams"))
    {
        *number = 421;
        return true;
    }
    if (!(parameter->m_name != L"smokenoisetime"))
    {
        *number = 422;
        return true;
    }
    if (!(parameter->m_name != L"smokecolor"))
    {
        *number = 423;
        return true;
    }
    if (!(parameter->m_name != L"skinrender"))
    {
        *number = 424;
        return true;
    }
    if (!(parameter->m_name != L"bloomenabled"))
    {
        *number = 426;
        return true;
    }
    if (!(parameter->m_name != L"bloomsaturation"))
    {
        *number = 427;
        return true;
    }
    if (!(parameter->m_name != L"toneedgeblur"))
    {
        *number = 428;
        return true;
    }
    if (!(parameter->m_name != L"tonevignette"))
    {
        *number = 429;
        return true;
    }
    if (!(parameter->m_name != L"toneframeblur"))
    {
        *number = 430;
        return true;
    }
    ElementalConfig* config = GetConfig();
    ConstantTable* table = config ? config->GetConstantTable() : 0;
    if (table && table->FindNumber(parameter->m_name, number))
        return true;
    return false;
}

// The number of a picture that is drawn into.
// FUNCTION: 0071c360 ?FindTargetNumber@Elemental@@YA_NABVSharedWString@@PAH@Z
bool FindTargetNumber(const SharedWString& name, int* number)
{
    bool found = true;
    if (!(name != L"backbuffer"))
        *number = 0;
    else if (!(name != L"hdrbuffer"))
        *number = g_renderTargetManager->GetScreen(1)->m_color != 0;
    else if (!(name != L"scaledhdrbuffer"))
        *number = 2;
    else if (!(name != L"tonemap"))
        *number = 3;
    else if (!(name != L"shadowbuffer"))
        *number = 7;
    else if (!(name != L"bloom0"))
        *number = 13;
    else if (!(name != L"bloom1"))
        *number = 14;
    else if (!(name != L"burnorthodepth"))
        *number = 30;
    else if (!(name != L"burnbounce"))
        *number = 32;
    else if (!(name != L"burndepth0"))
        *number = 17;
    else if (!(name != L"burndepth1"))
        *number = 18;
    else if (!(name != L"burndepth2"))
        *number = 19;
    else if (!(name != L"burndepth3"))
        *number = 20;
    else if (!(name != L"burndepth4"))
        *number = 21;
    else if (!(name != L"burndepth5"))
        *number = 22;
    else if (!(name != L"burn0"))
        *number = 23;
    else if (!(name != L"burn1"))
        *number = 24;
    else if (!(name != L"burn2"))
        *number = 25;
    else if (!(name != L"burn3"))
        *number = 26;
    else if (!(name != L"burnstaging"))
        *number = 27;
    else if (!(name != L"burnlightmapstaging"))
        *number = 31;
    else if (!(name != L"burnIrradiance0rendertarget"))
        *number = 51;
    else if (!(name != L"burnIrradiance1rendertarget"))
        *number = 52;
    else if (!(name != L"burnIrradiance2rendertarget"))
        *number = 53;
    else if (!(name != L"burnIrradiance3rendertarget"))
        *number = 54;
    else if (!(name != L"burnIrradiance4rendertarget"))
        *number = 55;
    else if (!(name != L"burnIrradiance5rendertarget"))
        *number = 56;
    else if (!(name != L"particleposition"))
        *number = 28;
    else if (!(name != L"particlecolor"))
        *number = 29;
    else if (!(name != L"autoexposureluminance"))
        *number = 33;
    else if (!(name != L"distortionblur"))
        *number = 48;
    else if (!(name != L"frameblur0"))
        *number = 49;
    else if (!(name != L"frameblur1"))
        *number = 50;
    else if (!(name != L"shadowcookie"))
        *number = 47;
    else if (!(name != L"shadowblur"))
        *number = 57;
    else if (!(name != L"shadowblur2"))
        *number = 58;
    else if (!(name != L"skin"))
        *number = 59;
    else if (!(name != L"skinblur"))
        *number = 60;
    else
        found = false;
    return found;
}
}
