// The body of Draw (src/cglib/CYSoftwareShader.cpp): one color, one light level, no depth.
{
    LIGHT_TABLES
    int flatTop = t->topLeft->x == t->topRight->x ? 1 : 0;
    float top = t->topLeft->y;
    if (t->bottomLeft->y == top)
        return;
    float inv = 1.0f / (t->bottomLeft->y - top);
    float dxl = (t->bottomLeft->x - t->topLeft->x) * inv;
    float dxr = (t->bottomRight->x - t->topRight->x) * inv;
    float y;
    CEIL(y, top);
    if (y < (float)clip->top)
        y = (float)clip->top;
    float dy = y - top;
    float xl = dy * dxl + t->topLeft->x;
    float xr = dy * dxr + t->topRight->x;
    if (flatTop == 1) {
#if VERSION > 8
        float width = t->bottomRight->x - t->bottomLeft->x;
        if (width == 0.0)
#else
        if (t->bottomRight->x - t->bottomLeft->x == 0.0)
#endif
            return;
    } else {
#if VERSION > 8
        float width = t->topRight->x - t->topLeft->x;
        if (width == 0.0)
#else
        if (t->topRight->x - t->topLeft->x == 0.0)
#endif
            return;
    }
    int fxl = FUN_004c88d0(xl);
    int fxr = FUN_004c88d0(xr);
    int fdxl = FUN_004c88d0(dxl);
    int fdxr = FUN_004c88d0(dxr);
    int light = FUN_004c88d0(t->topLeft->light);
    int row = (int)y;
    unsigned char *bits = BITS(dst) + row * PITCH(dst);
    FLOOR(end, t)
    LAST(end)
    int pitch = PITCH(dst);
#if VERSION <= 7
    int zpitch = dst->Width();
#endif
    while (last-- >= 0.0f) {
        int x = fxl >> 16;
        if (fxl & 0xffff)
            x++;
        if (x < clip->left)
            x = clip->left;
        unsigned short *p = (unsigned short *)bits + x;
        int w = min(fxr >> 16, clip->right - 1) - x;
        while (w-- >= 0) {
            PUT_LIT(p, t->color, light)
            p++;
        }
        fxl += fdxl;
        fxr += fdxr;
        bits += pitch;
    }
}
