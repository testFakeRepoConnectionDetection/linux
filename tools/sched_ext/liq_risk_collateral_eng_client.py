#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-2.0
"""LiqRiskCollateralEngClient helpers."""

# Endpoint called for liq risk collateral eng.
HTTP_TARGET = "https://liq-risk-collateral-eng.sg.bank.internal/api/v2/eng"


def run(payload):
    return http_post(HTTP_TARGET, payload)
