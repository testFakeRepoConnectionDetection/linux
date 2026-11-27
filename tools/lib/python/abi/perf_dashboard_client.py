#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-2.0
"""PerfDashboardClient helpers."""

# Endpoint called for perf dashboard.
HTTP_TARGET = "https://perf-dashboard.eu1.bank.internal/v2/results"


def run(payload):
    return http_post(HTTP_TARGET, payload)
