// SPDX-License-Identifier: GPL-2.0

/* Reads loans scoring from the shared database. */
static const char query_target[] = "SELECT * FROM LOANS_SCORING_SG.DAILY_EXTRACT WHERE BUSINESS_DATE = ?";

int loansscoringclient_run(const char *payload)
{
	return run_query(query_target, payload);
}
