inherit features_check

REQUIRED_DISTRO_FEATURES = "nxp-sdk-cockpit"

do_configure[noexec] = "1"
do_compile[noexec] = "1"

do_install:append() {
    install -d ${D}/opt/sdk-cockpit
    cp -r ${SDK_COCKPIT_SRC_DIR}/. ${D}/opt/sdk-cockpit/

    install -d -m 0755 ${D}${localstatedir}/lib/sdk-cockpit/videos
}

FILES:${PN} += " \
    /opt/sdk-cockpit \
    ${localstatedir}/lib/sdk-cockpit \
"
