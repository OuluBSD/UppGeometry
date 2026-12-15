#ifndef _Draw_ProgDraw_ProgDraw_h_
#define _Draw_ProgDraw_ProgDraw_h_

// ProgPainter records Draw operations as a linked DrawCommand program; ProgDraw owns
// such a program and can replay it into an Image. Moved from OuluBSD/Eon (Eon/Draw).

#include <Draw/Draw.h>
#include <Painter/Painter.h>
#include <Draw/Extensions/Extensions.h>

NAMESPACE_UPP

#include "ProgPainter.h"

class ProgDraw : public DrawProxy
{
	One<ProgPainter> d;
	
	Size GetFrameSize() const;
	
public:
	DrawCommand cmd_screen_begin, cmd_screen_end;
	DrawCommand render_begin, render_end;
	
	void LinkRender();
	
public:
	ProgDraw();
	ProgDraw(void* hash, Size sz);
	ProgDraw(void* hash, int w, int h);
	
	void Realize(void* hash, Size sz);
	void Create(void* hash, Size sz);
	void Create(void* hash, Size sz, DrawCommand& sub_begin, DrawCommand& sub_end);
	void Clear();
	void Finish();
	void DetachTo(ProgPainter& pp);
	
	operator Image() const;
	
	ProgPainter& GetPainter();
	
	String Dump() const;
	
	
	
};


END_UPP_NAMESPACE

#define PROGDRAW_DEFINED 1

#endif
