// SPDX-License-Identifier: GPL-2.0

/* Endpoint called for the test double of quota api. */
static const char http_target[] = "http://quota-api.kube-platform.svc.cluster.local:8080/api/v1/runs";

int testquotaapiclient_run(const char *payload)
{
	return http_post(http_target, payload);
}
