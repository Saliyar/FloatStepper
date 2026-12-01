/*---------------------------------------------------------------------------*\
|   Module Name:     FloatStepper                                             |
|   Description:     OpenFOAM extension module for fluid-rigid body coupling  |
|   License:         GNU General Public License (GPL) version 3               |
\*---------------------------------------------------------------------------*/
// The isoAdvector of fluxinatorVoF for floatStepperWaveIsoFoam: the wrapper of
// waveIsoFoam (FoamWaveTank, applications/solvers/waveIsoFoam), compiled here
// in its own translation unit because fluxinatorVoF and geometricVoF have
// headers of the same names. Empty unless built with fluxinator
// (FLUXINATOR_GRAVITY, see Make/options).

#ifdef FLUXINATOR_GRAVITY
#include "waveIsoAdvectorFluxinatorVoF.C"
#endif
