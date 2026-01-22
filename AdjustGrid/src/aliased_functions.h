#ifndef LR2_ALIASED_FUNCTIONS_H
#define LR2_ALIASED_FUNCTIONS_H

#include "cctk.h"

#define MAX_CENTERS 10
#define MAX_LEVELS_PER_CENTER 30
CCTK_INT LR2_AdjustGrid_AdjustCenter(CCTK_POINTER_TO_CONST const cctkGH_,
                                     CCTK_INT center, CCTK_REAL x0,
                                     CCTK_REAL y0, CCTK_REAL z0);

CCTK_INT LR2_AdjustGrid_AdjustRadius(CCTK_POINTER_TO_CONST const cctkGH_,
                                     CCTK_INT center, CCTK_INT level,
                                     CCTK_REAL rad);

CCTK_INT LR2_AdjustGrid_AdjustRadius_X(CCTK_POINTER_TO_CONST const cctkGH_,
                                       CCTK_INT center, CCTK_INT level,
                                       CCTK_REAL rad);

CCTK_INT LR2_AdjustGrid_AdjustRadius_Y(CCTK_POINTER_TO_CONST const cctkGH_,
                                       CCTK_INT center, CCTK_INT level,
                                       CCTK_REAL rad);

CCTK_INT LR2_AdjustGrid_AdjustRadius_Z(CCTK_POINTER_TO_CONST const cctkGH_,
                                       CCTK_INT center, CCTK_INT level,
                                       CCTK_REAL rad);

#endif
