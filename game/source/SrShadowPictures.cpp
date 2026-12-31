// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// SrShadowPictures.cpp - the name is ours.
// The pictures from which the characters throw their shadows: one canvas with a camera for each of them. The functions are at
// 0x00727840-0x007286c2 in the exe, behind those of sr::ObjectManager. Not here: DestroyShadowPictures (0x00728590), 99.3%, one
// register differs; PlaceShadowCamera (0x00727a90), UpdateShadowPictures (0x007286d0) and UpdateThingConstants (0x00728d80).
#include "SrShadowPictures.h"
#include "Application.h"
#include "ElementalCamera.h"
#include "ElementalCanvas.h"
#include "ElementalRenderTargets.h"
#include "ElementalSnapshot.h"
#include "ShadowCamera.h"
#include "ShadowSnapshot.h"
#include "SrLightDisplay.h"
#include "SrLightManager.h"

extern bool g_usesShaders;                                             // 0x0110109c  the name is a guess

// Whether the shadows of the characters are drawn: only with the best shaders.
// FUNCTION: 00727840 ?HasLightDisplay@@YA_NXZ
bool HasLightDisplay() { return g_usesShaders && g_shaderDetail == 0 && g_numShadowPictures != 0; }

namespace sr
{
// FUNCTION: 00727a80 ?GetShadowLight@srLightManager@sr@@UAEPAVLight@Elemental@@H@Z
Elemental::Light* srLightManager::GetShadowLight(int number) { return m_shadowLights[number]; }

// Whether one of the cameras draws the object for a shadow.
// FUNCTION: 00728110 ?ThrowsShadow@sr@@YA_NPBVElement@Elemental@@@Z
bool ThrowsShadow(const Elemental::Element* element)
{
    if (element == 0)
        return false;
    Adept::Application* application = g_application;
    for (int i = 0; i < application->GetShadowPictures().GetCount(); ++i)
    {
        Elemental::Canvas* canvas = application->GetShadowPictures()[i];
        if (canvas)
        {
            const ArrayList<ObjectHandle<Elemental::Child> >& objects = canvas->GetCamera()->GetDrawnObjects();
            for (int j = 0; j < objects.GetCount(); ++j)
                if ((const Elemental::Element*)objects[j].LookUp() == element)
                    return true;
        }
    }
    return false;
}

// Makes the pictures that are missing, as many as the settings of the graphics ask for.
// FUNCTION: 00728280 ?CreateShadowPictures@sr@@YAXXZ
void CreateShadowPictures()
{
    Adept::Application* application = g_application;
    for (int i = application->GetShadowPictures().GetCount(); i < g_numShadowPictures; ++i)
    {
        Elemental::Canvas* canvas = (Elemental::Canvas*)Elemental::Canvas::Create((HandlePool)4);
        canvas->SetTarget(i + kFirstShadowTarget);
        canvas->SetSnapshot(new (g_shadowrunHeap) ShadowSnapshot(16, 128, 256, 2048, 512));
        application->GetShadowPictures().Add(canvas);
        ShadowCamera* camera = ShadowCamera::Create((HandlePool)4);
        camera->SetCanvas(canvas);
        const Elemental::RenderTarget& target = *g_renderTargetManager->GetScreen(canvas->GetTarget());
        camera->SetViewport(target.m_viewport.m_x, target.m_viewport.m_y, target.m_viewport.m_width, target.m_viewport.m_height);
        camera->SetUnknown44C(false);
        camera->SetInset(1);
        camera->SetOrthographic(-1.0f, 1.0f, 2.0f, 2.0f, 0);
        Matrix4x3 place;
        place.SetIdentity();
        camera->SetWorldPlace(place);
    }
}
}
