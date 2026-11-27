#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-2.0
"""ChatopsVendorClient helpers."""

# Endpoint called for chat notifications vendor.
HTTP_TARGET = "https://hooks.chatops-vendor.com/services/ci-alerts"


def run(payload):
    return http_post(HTTP_TARGET, payload)
