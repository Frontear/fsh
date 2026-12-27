{
  ...
}:
{
  perSystem = { self', pkgs, ... }: {
    packages = {
      default = self'.packages.fsh;

      fsh = pkgs.callPackage ./fsh/package.nix {};
    };
  };
}