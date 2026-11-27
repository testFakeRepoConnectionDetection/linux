// SPDX-License-Identifier: GPL-2.0

/* Reads settings sync from the shared database. */
static const char query_target[] = "SELECT RUN_ID, STATUS FROM SETTINGS_SYNC.RUN_SUMMARY WHERE FINISHED_AT > ?";

int settingssyncclient_run(const char *payload)
{
	return run_query(query_target, payload);
}
