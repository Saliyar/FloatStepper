// The gravity force at the faces for the zero-acceleration step (built with
// FLUXINATOR_GRAVITY). Read by UEqn0.H and pEqn0.H.
//
// The models look up the interface reconstruction by the name
// "reconstructionScheme", which is that of the alpha1 advector. For this
// step the reconstruction of advector0 (of alpha10) takes the name while the
// model is evaluated, and the registry is restored afterwards. rho0 is rho.
tmp<surfaceScalarField> tgravityF0;
if (gravity0)
{
    regIOobject& recA = advector.reconstruction();
    regIOobject& rec0 = advector0.reconstruction();

    recA.checkOut();
    if (!rec0.checkIn())
    {
        FatalErrorInFunction
            << "Could not register the reconstruction of the"
            << " zero-acceleration step" << exit(FatalError);
    }

    tgravityF0 = gravity0->force();

    rec0.checkOut();
    recA.checkIn();
}
else
{
    tgravityF0 = -ghf*fvc::snGrad(rho0);
}
const surfaceScalarField& gravityF0 = tgravityF0();
