#include <Core/Cuboid/Cuboid.h>
#include <typeinfo>

using namespace Upp;

static int failed;
static void Check(bool ok, const char* what) { if(!ok) { Cout() << "FAIL: " << what << "\n"; failed++; } }

CONSOLE_APP_MAIN
{
	Point3f a(1, 2, 3), b(1, 2, 3), c(0, 0, 0);
	Check(a == b && a != c, "Point3f equality");
	Volf v(2, 3, 4);
	Check(v.cx == 2 && v.cy == 3 && v.cz == 4, "Volf components");
	Cubf q(0, 0, 0, 2, 3, 4);
	Check(q.right == 2 && q.bottom == 3 && q.GetDepth() == 4 && !q.IsEmpty(), "Cubf bounds");
	Check(FirstCorner(q) == Point3f(0, 0, 0), "FirstCorner(Cubf)");
	Check(FirstCorner(Rect(5, 6, 7, 8)) == Point(5, 6), "FirstCorner(Rect) from Core/Ext");
	Check(Point3_<int>::TypeIdClass() == TypeCls(typeid(Point3_<int>)), "Point3_ TypeIdClass");
	Check(Tri_<int>::TypeIdClass() == TypeCls(typeid(Tri_<int>)), "Tri_ TypeIdClass");
	Check(Cub_<int>::TypeIdClass() == TypeCls(typeid(Cub_<int>)), "Cub_ TypeIdClass");
	Check(IsColliding(Pointf(0, 0), Pointf(2, 2), Pointf(0, 2), Pointf(2, 0)), "IsColliding from Core/Ext");
	if(failed) { Cout() << failed << " check(s) failed\n"; SetExitCode(1); return; }
	Cout() << "CuboidCheck PASS\n";
}
