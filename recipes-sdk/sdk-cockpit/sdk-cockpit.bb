# Copyright 2026 NXP

SUMMARY = "SDK Cockpit - demo WebUI for AI vision on ARA and realtime telemetry"
LICENSE = "Proprietary"
LIC_FILES_CHKSUM = "file://${FSL_EULA_FILE};md5=${FSL_EULA_FILE_MD5SUM}"

require recipes-sdk/sdk-cockpit/sdk-cockpit.inc

SDK_COCKPIT_SRC_DIR = "${S32N_SDK_DIR}/common/sdk-cockpit"
