#include <stdlib.h>
#include <stdio.h>
#include "../include/apiClient.h"
#include "../include/list.h"
#include "../external/cJSON.h"
#include "../include/keyValuePair.h"
#include "../include/binary.h"
#include "../model/common_response_error.h"
#include "../model/customertemplate_get_documenttypechecklist_v1_response.h"
#include "../model/customertemplate_sync_documenttypechecklist_v1_response.h"
#include "../model/object.h"


// Retrieve Document type checklist
//
customertemplate_get_documenttypechecklist_v1_response_t*
ObjectCustomertemplateAPI_customertemplateGetDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCustomertemplateID);


// Synchronize Document type checklist
//
customertemplate_sync_documenttypechecklist_v1_response_t*
ObjectCustomertemplateAPI_customertemplateSyncDocumenttypechecklistV1(apiClient_t *apiClient, int *pkiCustomertemplateID, object_t *body);


