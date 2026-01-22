#include "cctk.h"
#include "cctk_Arguments.h"
#include "cctk_Parameters.h"

void AdjustGrid_ParamCheck(CCTK_ARGUMENTS)
{
  DECLARE_CCTK_ARGUMENTS;
  DECLARE_CCTK_PARAMETERS;

  if (!CCTK_IsThornActive("CarpetRegrid2"))
  {
    CCTK_WARN(CCTK_WARN_ABORT, "AdjustGrid requites CarpetRegrid2 active");
  }
}
