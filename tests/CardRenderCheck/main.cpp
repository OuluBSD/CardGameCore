#include <CardRender/CardRender.h>

using namespace Upp;

static void Check(bool ok, const char *what)
{
	Cout() << (ok ? "PASS " : "FAIL ") << what << "\n";
	if(!ok)
		SetExitCode(1);
}

CONSOLE_APP_MAIN
{
	ImageBuffer ib(100, 140);
	Fill(~ib, White(), ib.GetLength());
	Image card = ib;

	Image fit = FitCardArt(card, Size(50, 50));
	Check(fit.GetSize() == Size(35, 50), "FitCardArt keeps aspect ratio");
	Check(FitCardArt(card, Size()).GetSize() == card.GetSize(), "FitCardArt with empty target returns input");
	Check(RotateCardArt(card, 90).GetSize() == Size(140, 100), "RotateCardArt 90 swaps width and height");
	Check(RotateCardArt(card, -270).GetSize() == Size(140, 100), "RotateCardArt -270 equals 90");
	Check(RotateCardArt(card, 180).GetSize() == card.GetSize(), "RotateCardArt 180 keeps size");
	Check(CardArtPath("no-such-card-xyz.png").IsEmpty(), "CardArtPath is empty for a missing file");
	Check(LoadCardArt("no-such-card-xyz.png").IsEmpty(), "LoadCardArt is empty for a missing file");
	if(GetExitCode() == 0)
		Cout() << "All CardRender checks passed\n";
}
