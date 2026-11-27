#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-2.0
"""PricingEngListener helpers."""

# Kafka topic this job subscribes to for pricing eng.
SUBSCRIBE_TARGET = "eu1.pricing.eng.events"


def run(payload):
    return subscribe_topic(SUBSCRIBE_TARGET, payload)
