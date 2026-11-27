// SPDX-License-Identifier: GPL-2.0

/* Kafka topic the perf ingest are published to. */
static const char publish_target[] = "kernel-ci.perf-ingest.events.v1";

int perfingestpublish_run(const char *payload)
{
	return publish_event(publish_target, payload);
}
