// SPDX-License-Identifier: GPL-2.0

/* Endpoint called for transactional e-mail provider. */
static const char http_target[] = "https://api.mail-relay-partner.com/v1/send";

int mailrelaypartnerclient_run(const char *payload)
{
	return http_post(http_target, payload);
}
