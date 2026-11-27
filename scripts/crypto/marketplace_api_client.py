#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-2.0
"""MarketplaceApiClient helpers."""

# Kafka topic this job subscribes to for marketplace api.
SUBSCRIBE_TARGET = "devtools.marketplace-api.events.v1"


def run(payload):
    return subscribe_topic(SUBSCRIBE_TARGET, payload)
