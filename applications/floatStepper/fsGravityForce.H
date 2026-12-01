// The gravity force -gh_f snGrad(rho) at the faces for the real time step
// (built with FLUXINATOR_GRAVITY): that of the selected gravity model, or the
// standard one without interfaceForces.gravity (fsCreateGravityModel.H).
// Read by UEqn.H and pEqn.H.
const surfaceScalarField gravityF
(
    "gravityF",
    gravity ? gravity->force() : -ghf*fvc::snGrad(rho)
);
