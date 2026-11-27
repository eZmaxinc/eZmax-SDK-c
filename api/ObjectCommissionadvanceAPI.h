#include <stdlib.h>
#include <stdio.h>
#include "../include/apiClient.h"
#include "../include/list.h"
#include "../external/cJSON.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"
#include "../model/commissionadvance_batch_download_v1_request.h"
#include "../model/commissionadvance_get_attachments_v1_response.h"
#include "../model/commissionadvance_get_communication_count_v1_response.h"
#include "../model/commissionadvance_get_communication_list_v1_response.h"
#include "../model/commissionadvance_get_communicationrecipients_v1_response.h"
#include "../model/commissionadvance_get_communicationsenders_v1_response.h"
#include "../model/commissionadvance_get_documenttypechecklist_v1_response.h"
#include "../model/commissionadvance_import_into_edm_v1_request.h"
#include "../model/commissionadvance_import_into_edm_v1_response.h"
#include "../model/commissionadvance_sync_documenttypechecklist_v1_response.h"
#include "../model/common_response_error.h"
#include "../model/object.h"


// Download multiples attachments from a Commission advance
//
binary_t*
ObjectCommissionadvanceAPI_commissionadvanceBatchDownloadV1(apiClient_t *apiClient, int *pkiCommissionadvanceID, commissionadvance_batch_download_v1_request_t *commissionadvance_batch_download_v1_request);


// Retrieve Commissionadvance's attachments
//
commissionadvance_get_attachments_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetAttachmentsV1(apiClient_t *apiClient, int *pkiCommissionadvanceID);


// Retrieve Communication count
//
commissionadvance_get_communication_count_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetCommunicationCountV1(apiClient_t *apiClient, int *pkiCommissionadvanceID);


// Retrieve Communication list
//
commissionadvance_get_communication_list_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetCommunicationListV1(apiClient_t *apiClient, int *pkiCommissionadvanceID);


// Retrieve Communication recipients
//
commissionadvance_get_communicationrecipients_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetCommunicationrecipientsV1(apiClient_t *apiClient, int *pkiCommissionadvanceID);


// Retrieve Communication senders
//
commissionadvance_get_communicationsenders_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetCommunicationsendersV1(apiClient_t *apiClient, int *pkiCommissionadvanceID);


// Retrieve Document type checklist
//
commissionadvance_get_documenttypechecklist_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCommissionadvanceID);


// Import attachments into the Commissionadvance
//
commissionadvance_import_into_edm_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceImportIntoEDMV1(apiClient_t *apiClient, int *pkiCommissionadvanceID, commissionadvance_import_into_edm_v1_request_t *commissionadvance_import_into_edm_v1_request);


// Synchronize Document type checklist
//
commissionadvance_sync_documenttypechecklist_v1_response_t*
ObjectCommissionadvanceAPI_commissionadvanceSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCommissionadvanceID, object_t *body);


