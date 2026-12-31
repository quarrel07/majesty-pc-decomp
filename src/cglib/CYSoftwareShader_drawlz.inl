// The body of DrawLightDepth (src/cglib/CYSoftwareShader.cpp): one color, light per vertex, with a depth test.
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
    float dldx;
    float dzdx;
    float k;
    float width;
    if (flatTop == 1) {
        width = t->bottomRight->x - t->bottomLeft->x;
        if (width == 0.0)
            return;
        k = 1.0f / width;
        dldx = (t->bottomRight->light - t->bottomLeft->light) * k;
#if VERSION > 8
        dzdx = (t->bottomRight->z - t->bottomRight->z) * k;
#else
        dzdx = 0.0f;
#endif
    } else {
        width = t->topRight->x - t->topLeft->x;
        if (width == 0.0)
            return;
        k = 1.0f / width;
        dldx = (t->topRight->light - t->topLeft->light) * k;
        dzdx = (t->topRight->z - t->topLeft->z) * k;
    }
    float dll = (t->bottomLeft->light - t->topLeft->light) * inv;
    float ll = dll * dy + t->topLeft->light;
    float dzl = (t->bottomLeft->z - t->topLeft->z) * inv;
    float zl = dzl * dy + t->topLeft->z;
    int fdldx = FUN_004c88d0(dldx);
    int fdll = FUN_004c88d0(dll);
    int fll = FUN_004c88d0(ll);
    int fdzdx = FUN_004c88d0(dzdx);
    int fdzl = FUN_004c88d0(dzl);
    int fzl = FUN_004c88d0(zl);
    int fxl = FUN_004c88d0(xl);
    int fxr = FUN_004c88d0(xr);
    int fdxl = FUN_004c88d0(dxl);
    int fdxr = FUN_004c88d0(dxr);
    unsigned char *bits = BITS(dst) + (int)y * PITCH(dst);
    int *zrow = zbuf + dst->Width() * (int)y;
    FLOOR(end, t)
    LAST(end)
    int pitch = PITCH(dst);
    int zpitch = dst->Width();
    int light;
    int z;
    while (last-- >= 0.0f) {
        int x = fxl >> 16;
        if (fxl & 0xffff)
            x++;
        if (x < clip->left)
            x = clip->left;
        int frac = (x << 16) - fxl;
        FIXED_MUL_ADD(light, frac, fdldx, fll)
        FIXED_MUL_ADD(z, frac, fdzdx, fzl)
        unsigned short *p = (unsigned short *)bits + x;
        int *pz = zrow + x;
        int w = min(fxr >> 16, clip->right - 1) - x;
        while (w-- >= 0) {
            if (z < *pz) {
                PUT_LIT(p, t->color, light)
                p++;
                *pz++ = z;
            } else {
                p++;
                pz++;
            }
            light += fdldx;
            z += fdzdx;
        }
        fxl += fdxl;
        fxr += fdxr;
        fll += fdll;
        fzl += fdzl;
        bits += pitch;
        zrow += zpitch;
    }
}
