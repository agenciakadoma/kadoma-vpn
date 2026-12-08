// rea decompile_all
// name: FUN_0046d1a0
// address: 0x46d1a0
// body: available
// range: 0x46d1a0-0x46d438 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 *
FUN_0046d1a0(undefined4 *param_1,undefined4 param_2,QRegularExpressionMatchIterator param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  QString *pQVar4;
  int *piVar5;
  QArrayData *pQVar6;
  undefined4 extraout_ECX;
  code *pcVar7;
  code *pcVar8;
  QRegularExpressionMatch aQStack_4e [10];
  QString local_2c [4];
  QString local_28 [4];
  undefined4 local_24;
  QUrl local_20 [4];
  QRegularExpressionMatch local_1c [4];
  QArrayData *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059f33c;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_24 = 0;
  local_8 = 1;
  local_18 = (QArrayData *)0x0;
  FUN_0046cfa0();
  *param_1 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *param_1 = shared_null_exref;
  local_24 = 1;
  bVar2 = QRegularExpressionMatchIterator::hasNext(&param_3);
  if (bVar2) {
    pcVar7 = ~QRegularExpressionMatch_exref;
    pcVar8 = qBadAlloc_exref;
    do {
      QRegularExpressionMatchIterator::next(&param_3);
      local_8._0_1_ = 3;
      bVar2 = QRegularExpressionMatch::hasMatch(local_1c);
      if (bVar2) {
        pQVar4 = (QString *)QRegularExpressionMatch::captured(local_1c,(int)local_2c);
        local_8._0_1_ = 4;
        pQVar4 = (QString *)QString::trimmed(pQVar4);
        local_8._0_1_ = 5;
        QUrl::QUrl(local_20,pQVar4,0);
        QString::~QString(local_28);
        local_8._0_1_ = 8;
        QString::~QString(local_2c);
        QRegularExpressionMatch::QRegularExpressionMatch(aQStack_4e + -10,local_1c);
        local_8 = CONCAT31(local_8._1_3_,9);
        piVar5 = (int *)FUN_00433ea0(local_18,extraout_ECX);
        if (*piVar5 == 0) {
          if ((int)*(uint *)(local_18 + 8) < 0) {
            pQVar6 = QArrayData::allocate(8,4,*(uint *)(local_18 + 8) & 0x7fffffff,0);
            if (pQVar6 == (QArrayData *)0x0) {
              (*pcVar8)();
            }
            *(uint *)(pQVar6 + 8) = *(uint *)(pQVar6 + 8) | 0x80000000;
          }
          else {
            pQVar6 = QArrayData::allocate(8,4,*(undefined4 *)(local_18 + 4),0);
            if (pQVar6 == (QArrayData *)0x0) {
              (*pcVar8)();
            }
          }
          if ((*(uint *)(pQVar6 + 8) & 0x7fffffff) != 0) {
            FUN_0046cbe0(local_18 + *(int *)(local_18 + 0xc),
                         local_18 + *(int *)(local_18 + 0xc) + *(int *)(local_18 + 4) * 8,
                         pQVar6 + *(int *)(pQVar6 + 0xc));
            *(undefined4 *)(pQVar6 + 4) = *(undefined4 *)(local_18 + 4);
          }
          pcVar8 = qBadAlloc_exref;
        }
        else {
          if (*piVar5 != -1) {
            piVar5 = (int *)FUN_00433eb0(local_18);
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
          }
          pQVar6 = local_18;
        }
        local_8._0_1_ = 8;
        cVar3 = FUN_0046d440(pQVar6);
        if (cVar3 == '\0') {
          bVar2 = QUrl::isValid(local_20);
          if (bVar2) {
            cVar3 = FUN_0046d720();
            if (cVar3 == '\0') {
              cVar3 = FUN_0046d5c0();
              if (cVar3 == '\0') goto LAB_0046d391;
            }
            FUN_0046ca80();
          }
        }
LAB_0046d391:
        QUrl::~QUrl(local_20);
        pcVar7 = ~QRegularExpressionMatch_exref;
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      (*pcVar7)();
      bVar2 = QRegularExpressionMatchIterator::hasNext(&param_3);
    } while (bVar2);
  }
  piVar5 = (int *)FUN_00433ea0();
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_0046d3f5;
    piVar5 = (int *)FUN_00433eb0();
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_0046d3f5;
  }
  FUN_0046cf80();
LAB_0046d3f5:
  QRegularExpressionMatchIterator::~QRegularExpressionMatchIterator(&param_3);
  ExceptionList = local_10;
  return param_1;
}

