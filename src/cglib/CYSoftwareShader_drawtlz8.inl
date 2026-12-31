// The body of DrawTextureLightDepth8 (src/cglib/CYSoftwareShader.cpp): an 8-bit texture through its palette, light per vertex, with a depth test.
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
    float k;
    float dldx;
    float dudx;
    float dvdx;
    float dzdx;
#if VERSION > 8
    float width;
#endif
    if (flatTop == 1) {
#if VERSION > 8
        width = t->bottomRight->x - t->bottomLeft->x;
#else
        float width = t->bottomRight->x - t->bottomLeft->x;
#endif
        if (width == 0.0)
            return;
        k = 1.0f / width;
        dldx = (t->bottomRight->light - t->bottomLeft->light) * k;
        dudx = (t->bottomRight->u - t->bottomLeft->u) * k;
        dvdx = (t->bottomRight->v - t->bottomLeft->v) * k;
#if VERSION > 8
        dzdx = (t->bottomRight->z - t->bottomRight->z) * k;
#else
        dzdx = 0.0f;
#endif
    } else {
#if VERSION > 8
        width = t->topRight->x - t->topLeft->x;
#else
        float width = t->topRight->x - t->topLeft->x;
#endif
        if (width == 0.0)
            return;
        k = 1.0f / width;
        dldx = (t->topRight->light - t->topLeft->light) * k;
        dudx = (t->topRight->u - t->topLeft->u) * k;
        dvdx = (t->topRight->v - t->topLeft->v) * k;
        dzdx = (t->topRight->z - t->topLeft->z) * k;
    }
    float dll = (t->bottomLeft->light - t->topLeft->light) * inv;
    float ll = dll * dy + t->topLeft->light;
    float dul = (t->bottomLeft->u - t->topLeft->u) * inv;
    float ul = dul * dy + t->topLeft->u;
    float dvl = (t->bottomLeft->v - t->topLeft->v) * inv;
    float vl = dvl * dy + t->topLeft->v;
    float dzl = (t->bottomLeft->z - t->topLeft->z) * inv;
    float zl = dzl * dy + t->topLeft->z;
    int umax = t->tex.width - 1;
    int vmax = t->tex.height - 1;
    dudx *= (float)umax;
    dul *= (float)umax;
    ul *= (float)umax;
    ul += 0.5;
    dvdx *= (float)vmax;
    dvl *= (float)vmax;
    vl *= (float)vmax;
    vl += 0.5;
    int shift = 0;
    while (umax >> shift)
        shift++;
    int fdldx = FUN_004c88d0(dldx);
    int fdll = FUN_004c88d0(dll);
    int fll = FUN_004c88d0(ll);
    int fdudx = FUN_004c88d0(dudx);
    int fdvdx = FUN_004c88d0(dvdx);
    int fdul = FUN_004c88d0(dul);
    int fdvl = FUN_004c88d0(dvl);
    int ful = FUN_004c88d0(ul);
    int fvl = FUN_004c88d0(vl);
    int fdzdx = FUN_004c88d0(dzdx);
    int fdzl = FUN_004c88d0(dzl);
    int fzl = FUN_004c88d0(zl);
    int fxl = FUN_004c88d0(xl);
    int fxr = FUN_004c88d0(xr);
    int fdxl = FUN_004c88d0(dxl);
    int fdxr = FUN_004c88d0(dxr);
    unsigned char *bits = BITS(dst) + (int)y * PITCH(dst);
    int *zrow = zbuf + dst->Width() * (int)y;
    unsigned short *palette = (unsigned short *)t->tex.palette;
    unsigned char *texels = t->tex.bits;
    shift = 16 - shift;
    vmax <<= 16;
    FLOOR(end, t)
    LAST(end)
    int pitch = PITCH(dst);
    int zpitch = dst->Width();
    int light;
    int u;
    int v;
    int z;
    while (last-- >= 0.0f) {
        int x = fxl >> 16;
        if (fxl & 0xffff)
            x++;
        if (x < clip->left)
            x = clip->left;
        int frac = (x << 16) - fxl;
        FIXED_MUL_ADD(light, frac, fdldx, fll)
        FIXED_MUL_ADD(u, frac, fdudx, ful)
        FIXED_MUL_ADD(v, frac, fdvdx, fvl)
        FIXED_MUL_ADD(z, frac, fdzdx, fzl)
        unsigned short *p = (unsigned short *)bits + x;
        int *pz = zrow + x;
        int w = min(fxr >> 16, clip->right - 1) - x;
        while (w-- >= 0) {
            if (z < *pz) {
                PUT_LIT(p, palette[texels[(u >> 16) + ((v & vmax) >> shift)]], light)
                p++;
                *pz++ = z;
            } else {
                p++;
                pz++;
            }
            light += fdldx;
            u += fdudx;
            v += fdvdx;
            z += fdzdx;
        }
        fxl += fdxl;
        fxr += fdxr;
        fll += fdll;
        ful += fdul;
        fvl += fdvl;
        fzl += fdzl;
        bits += pitch;
        zrow += zpitch;
    }
}
