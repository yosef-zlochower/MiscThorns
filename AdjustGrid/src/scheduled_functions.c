#include "aliased_functions.h"
#include "cctk.h"
#include "cctk_Arguments.h"
#include "cctk_Parameters.h"

void AdjustGrid_ChangeReflevels(CCTK_ARGUMENTS)
{
    DECLARE_CCTK_ARGUMENTS;
    DECLARE_CCTK_PARAMETERS;

    for (int center = 0; center < MAX_CENTERS; center++)
    {
        if (num_levels_on_recover[center] > 0)
        {
            num_levels[center] = num_levels_on_recover[center];
        }

        for (int rl = 0; rl < MAX_LEVELS_PER_CENTER; ++rl)
        {
            int indx = rl + MAX_LEVELS_PER_CENTER * center;

            if (lr_radius[indx] > 0)
            {
                radius[indx] = lr_radius[indx];
            }

            if (lr_radius_x[indx] > 0)
            {
                radius_x[indx] = lr_radius_x[indx];
            }

            if (lr_radius_y[indx] > 0)
            {
                radius_y[indx] = lr_radius_y[indx];
            }

            if (lr_radius_z[indx] > 0)
            {
                radius_z[indx] = lr_radius_z[indx];
            }
        }
    }
}

void AdjustGrid_LoadParameters(CCTK_ARGUMENTS)
{
    DECLARE_CCTK_ARGUMENTS;
    DECLARE_CCTK_PARAMETERS;
    /* Shamelessly stolen from CarpetRegrid2 */
#define INIT_CENTRE(N)                                                         \
    do                                                                         \
    {                                                                          \
        const int center = N - 1;                                              \
        for (int rl = 0; rl < MAX_LEVELS_PER_CENTER; ++rl)                     \
        {                                                                      \
            int indx = rl + MAX_LEVELS_PER_CENTER * center;                    \
            lr_radius[indx] = radius_##N[rl];                                  \
            lr_radius_x[indx] = radius_x_##N[rl];                              \
            lr_radius_y[indx] = radius_y_##N[rl];                              \
            lr_radius_z[indx] = radius_z_##N[rl];                              \
        }                                                                      \
    } while (0)

    INIT_CENTRE(1);
    INIT_CENTRE(2);
    INIT_CENTRE(3);
    INIT_CENTRE(4);
    INIT_CENTRE(5);
    INIT_CENTRE(6);
    INIT_CENTRE(7);
    INIT_CENTRE(8);
    INIT_CENTRE(9);
    INIT_CENTRE(10);

#undef INIT_CENTRE
}
