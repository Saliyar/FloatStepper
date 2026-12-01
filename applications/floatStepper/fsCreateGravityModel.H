// Gravity model of fluxinator (built with FLUXINATOR_GRAVITY, see Make/options).
//
// interfaceForces.gravity in system/fvSchemes selects the model, as in
// fluxinator, interIsoGoam and waveIsoFoam:
//
//     interfaceForces
//     {
//         gravity
//         {
//             model       geometric;  // basic | geometric | constantHeight
//         }
//     }
//
// With the entry the gravity force is the model's and the interface is
// advected by the isoAdvector of fluxinatorVoF, whose reconstruction the
// geometric model reads ("model basic" gives the standard force with that
// advector). Without it the solver is unchanged: the force -ghf*snGrad(rho)
// and the isoAdvection of OpenFOAM.
//
// gh of the solver (gh.H) and of the models both take the reference height
// from constant/hRef, so no check of the two is needed.
//
// The zero-acceleration step advects its own copy of alpha (alpha10, advector0
// of updateMesh0.H) and so has its own model instance, gravity0.

const bool useGravityModel =
    static_cast<const fvSchemes&>(mesh)
        .subOrEmptyDict("interfaceForces").found("gravity");

waveIsoAdvector advector(alpha1, phi, U, useGravityModel);

autoPtr<gravityModel> gravity;
autoPtr<gravityModel> gravity0;

if (useGravityModel)
{
    gravity = gravityModel::New(mesh, "basic");
    gravity0 = gravityModel::New(mesh, "basic");
}
