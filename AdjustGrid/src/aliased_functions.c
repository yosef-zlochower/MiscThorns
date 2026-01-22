#include "cctk.h"
#include "cctk_Arguments.h"
#include "cctk_Parameters.h"
#include <assert.h>
#include "aliased_functions.h"

CCTK_INT AG_AdjustGrid_AdjustCenter(CCTK_POINTER_TO_CONST const cctkGH_,
                                     CCTK_INT center, CCTK_REAL x0,
                                     CCTK_REAL y0, CCTK_REAL z0)
{
    cGH const *const cctkGH = cctkGH_;

    DECLARE_CCTK_ARGUMENTS;

    if (center < MAX_CENTERS)
    {
        position_x[center] = x0;
        position_y[center] = y0;
        position_z[center] = z0;

        return 0;
    }
    else
    {
        return -1;
    }
}

CCTK_INT AG_AdjustGrid_AdjustRadius(CCTK_POINTER_TO_CONST const cctkGH_,
                                     CCTK_INT center, CCTK_INT level,
                                     CCTK_REAL rad)
{
    cGH const *const cctkGH = cctkGH_;

    DECLARE_CCTK_ARGUMENTS;

    if (center < MAX_CENTERS)
    {
        int indx = level + MAX_LEVELS_PER_CENTER * center;
        radius[indx] = rad;
        return 0;
    }
    else
    {
        return -1;
    }
}

CCTK_INT AG_AdjustGrid_AdjustRadius_X(CCTK_POINTER_TO_CONST const cctkGH_,
                                       CCTK_INT center, CCTK_INT level,
                                       CCTK_REAL rad)
{
    cGH const *const cctkGH = cctkGH_;

    DECLARE_CCTK_ARGUMENTS;

    if (center < MAX_CENTERS)
    {
        int indx = level + MAX_LEVELS_PER_CENTER * center;
        radius_x[indx] = rad;
        return 0;
    }
    else
    {
        return -1;
    }
}

CCTK_INT AG_AdjustGrid_AdjustRadius_Y(CCTK_POINTER_TO_CONST const cctkGH_,
                                       CCTK_INT center, CCTK_INT level,
                                       CCTK_REAL rad)
{
    cGH const *const cctkGH = cctkGH_;

    DECLARE_CCTK_ARGUMENTS;

    if (center < MAX_CENTERS)
    {
        int indx = level + MAX_LEVELS_PER_CENTER * center;
        radius_y[indx] = rad;
        return 0;
    }
    else
    {
        return -1;
    }
}

CCTK_INT AG_AdjustGrid_AdjustRadius_Z(CCTK_POINTER_TO_CONST const cctkGH_,
                                       CCTK_INT center, CCTK_INT level,
                                       CCTK_REAL rad)
{
    cGH const *const cctkGH = cctkGH_;

    DECLARE_CCTK_ARGUMENTS;

    if (center < MAX_CENTERS)
    {
        int indx = level + MAX_LEVELS_PER_CENTER * center;
        radius_z[indx] = rad;
        return 0;
    }
    else
    {
        return -1;
    }
}

CCTK_INT AG_AdjustGrid_AdjustNumRefLevels(CCTK_POINTER_TO_CONST const cctkGH_,
                                           CCTK_INT center, CCTK_INT levels)
{
    cGH const *const cctkGH = cctkGH_;

    DECLARE_CCTK_ARGUMENTS;

    assert(center < MAX_CENTERS);
    assert(levels > 0);
    if (center < MAX_CENTERS)
    {
        num_levels[center] = levels;
        return 0;
    }
    else
    {
        return -1;
    }
}
