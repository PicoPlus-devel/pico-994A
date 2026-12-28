// The splash screen of the graphical menu. The text menu's is in splash.cpp.
#include "menu_gfx.h"
#if FRENS_GFX_MENU
#include "splash_picture.h"
#include "repo_code.h"

void splashPage(MenuGfx::Splash &page)
{
    static const MenuGfx::Credit credits[] = {
        {"Based on DS994a by", "wavemotion-dave"},
        {"TMS9900 core", "Classic99 (Tursi)"},
        {"TMS9918A core", "ColEM (M.Fayzullin)"},
        {"Pico port", "@frenskefrens"},
#if HSTX
        {"HDMI driver", "fliperama86"},
#else
        {"DVI driver", "@shuichi_takano"},
#endif
        {"NES/WII controllers", "@PaintYourDragon"},
        {nullptr, "@adafruit"},
        {"Needs in /bios", "994aROM.bin"},
        {nullptr, "994aGROM.bin"},
    };
    page.picture = &splashPicture;
    page.clip = &splashPictureClip;
    page.title = "Pico-994A";
    page.subtitle = "TI-99/4A";
    page.credits = credits;
    page.creditCount = sizeof(credits) / sizeof(credits[0]);
    page.link = "github.com/PicoPlus-devel/pico-994A";
    page.repo = &repoCode; // no page.metadata: there is no pack for this computer
}
#endif
