# plura-variscite.inc
# Customized by Plura Broadcast to remove unused features.

require variscite-mirrors.inc
INHERIT += "image-buildinfo"

# Common override for all Variscite machines
MACHINEOVERRIDES =. "var-som:"

IMX_DEFAULT_BSP = "nxp"

USE_VT = "0"

# Variscite BSP default providers
PREFERRED_RPROVIDER_u-boot-default-env ?= "u-boot-variscite"
