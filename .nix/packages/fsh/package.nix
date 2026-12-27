{
  lib,
  stdenv,

  meson,
  ninja,
}:
let
  srcRoot = ../../../fsh;
in stdenv.mkDerivation (finalAttrs: {
  pname = "fsh";
  version = "0.1.0";

  src = with lib.fileset; toSource {
    root = srcRoot;
    fileset = unions [
      (srcRoot + /include)
      (srcRoot + /lib)
      (srcRoot + /src)
      (srcRoot + /meson.build)
    ];
  };

  nativeBuildInputs = [
    meson
    ninja
  ];

  meta = with lib; {
    description = "App";
    homepage = "https://github.com/Frontear/fsh";

    license = licenses.agpl3Plus;
    maintainers = with maintainers; [ frontear ];
    platforms = platforms.linux;

    mainProgram = "fsh";
  };
})