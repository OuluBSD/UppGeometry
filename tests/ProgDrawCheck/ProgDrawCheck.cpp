#include <Draw/ProgDraw/ProgDraw.h>
using namespace Upp;
CONSOLE_APP_MAIN
{
	ProgDraw pd(nullptr, Size(64, 32));
	pd.DrawRect(0, 0, 64, 32, White());
	pd.DrawRect(10, 10, 20, 10, Red());
	pd.Finish();
	Image img = pd;
	ASSERT(img.GetSize() == Size(64, 32));
	RGBA c = img[15][15], w = img[2][2];
	Cout() << "size " << img.GetSize() << " px(15,15)=" << (int)c.r << "," << (int)c.g << "," << (int)c.b << " px(2,2)=" << (int)w.r << "\n";
	if(img.GetSize() != Size(64, 32) || c.r != 128 || c.g != 0 || c.b != 0 || w.r != 255) { Cout() << "FAIL\n"; SetExitCode(1); return; }
	Cout() << "ProgDrawCheck PASS\n";
}
