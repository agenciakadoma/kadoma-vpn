// rea decompile_all
// name: FUN_004a6830
// address: 0x4a6830
// body: available
// range: 0x4a6830-0x4a6a58 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QListData * FUN_004a6830(QListData *param_1,QHashData *param_2)

{
  char cVar1;
  int *piVar2;
  Node *pNVar3;
  void **ppvVar4;
  void **ppvVar5;
  int iVar6;
  void **local_4c;
  int iStack_48;
  QString local_24 [4];
  QString local_20 [4];
  QIcon local_1c [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a6ef7;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  *(undefined4 *)param_1 = 0;
  local_8 = 1;
  *(code **)param_1 = shared_null_exref;
  iStack_48 = 0x4a688f;
  piVar2 = (int *)FUN_00433ea0();
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    FUN_004a5d80();
  }
  iVar6 = *(int *)(param_2 + 0x18);
  piVar2 = *(int **)(param_2 + 4);
  while (iVar6 != 0) {
    iVar6 = iVar6 + -1;
    pNVar3 = (Node *)*piVar2;
    if ((Node *)*piVar2 != (Node *)param_2) goto LAB_004a68c2;
    piVar2 = piVar2 + 1;
  }
  pNVar3 = (Node *)param_2;
LAB_004a68c2:
  iStack_48 = 0x4a68cb;
  piVar2 = (int *)FUN_00433ea0();
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    FUN_004a5d80();
  }
  for (; pNVar3 != (Node *)param_2; pNVar3 = QHashData::nextNode(pNVar3)) {
    iStack_48 = 0x4a68fd;
    QString::QString((QString *)&local_18,(QString *)(pNVar3 + 8));
    QString::QString(local_24);
    QString::QString(local_20);
    QIcon::QIcon(local_1c);
    iStack_48 = 0;
    local_8 = CONCAT31(local_8._1_3_,3);
    QString::QString((QString *)&local_4c,(QString *)&local_18);
    cVar1 = FUN_0049c320();
    if (cVar1 != '\0') {
      iStack_48 = 0x4a6944;
      FUN_004a5c60();
    }
    QIcon::~QIcon(local_1c);
    QString::~QString(local_20);
    QString::~QString(local_24);
    local_8 = CONCAT31(local_8._1_3_,1);
    QString::~QString((QString *)&local_18);
    iStack_48 = 0x4a6973;
  }
  iStack_48 = 0x4a6987;
  piVar2 = (int *)FUN_00433ea0();
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    iStack_48 = 0x4a69a1;
    FUN_0049f920();
  }
  ppvVar4 = QListData::end(param_1);
  iStack_48 = 0x4a69b2;
  piVar2 = (int *)FUN_00433ea0();
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    iStack_48 = 0x4a69cc;
    FUN_0049f920();
  }
  ppvVar5 = QListData::begin(param_1);
  local_18 = local_18 & 0xffffff00;
  iStack_48 = (int)ppvVar4 - (int)ppvVar5 >> 2;
  local_4c = ppvVar4;
  FUN_004a37b0(ppvVar5);
  local_8 = 4;
  piVar2 = (int *)FUN_00433ea0(param_2 + 8);
  if (*piVar2 != 0) {
    if (*piVar2 == -1) {
      ExceptionList = local_10;
      return param_1;
    }
    iStack_48 = 0x4a6a19;
    piVar2 = (int *)FUN_00433eb0();
    LOCK();
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 != 1) {
      ExceptionList = local_10;
      return param_1;
    }
  }
  iStack_48 = 0x4a6a39;
  QHashData::free_helper(param_2,FUN_00436e60);
  ExceptionList = local_10;
  return param_1;
}

