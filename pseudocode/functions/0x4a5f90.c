// rea decompile_all
// name: FUN_004a5f90
// address: 0x4a5f90
// body: available
// range: 0x4a5f90-0x4a627a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004a5f90(undefined4 param_1,QHashData *param_2)

{
  QListData *this;
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int in_ECX;
  uint local_34;
  QHashData *local_30;
  QHashData *local_2c;
  QHashData *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a6dde;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_28 = (QHashData *)param_1;
  local_30 = *(QHashData **)(in_ECX + 0x3c);
  this = (QListData *)(in_ECX + 0x3c);
  local_8 = 0;
  local_2c = (QHashData *)shared_null_exref;
  *(code **)this = shared_null_exref;
  FUN_0049f460();
  FUN_0049f460();
  local_28 = *(QHashData **)(in_ECX + 0x40);
  local_30 = (QHashData *)shared_null_exref;
  *(code **)(in_ECX + 0x40) = shared_null_exref;
  local_2c = local_28 + 8;
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar1 = (int *)FUN_00433ea0();
  if (*piVar1 == 0) {
LAB_004a603c:
    QHashData::free_helper(local_28,FUN_00436e60);
  }
  else if (*piVar1 != -1) {
    piVar1 = (int *)FUN_00433eb0();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) goto LAB_004a603c;
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar1 = (int *)FUN_00433ea0();
  if (*piVar1 == 0) {
LAB_004a6085:
    QHashData::free_helper(local_30,FUN_00436e60);
  }
  else if (*piVar1 != -1) {
    piVar1 = (int *)FUN_00433eb0();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) goto LAB_004a6085;
  }
  local_8 = local_8 & 0xffffff00;
  local_2c = param_2;
  if (*(QHashData **)(in_ECX + 0x44) == param_2) goto LAB_004a612a;
  local_28 = param_2 + 8;
  piVar1 = (int *)FUN_00433ea0();
  if ((*piVar1 != 0) && (*piVar1 != -1)) {
    piVar1 = (int *)FUN_00433eb0();
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_28 = (QHashData *)(*(int *)(in_ECX + 0x44) + 8);
  piVar1 = (int *)FUN_00433ea0();
  if (*piVar1 == 0) {
LAB_004a6108:
    QHashData::free_helper(*(QHashData **)(in_ECX + 0x44),FUN_00436e60);
  }
  else if (*piVar1 != -1) {
    piVar1 = (int *)FUN_00433eb0();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) goto LAB_004a6108;
  }
  *(QHashData **)(in_ECX + 0x44) = local_2c;
  if (((byte)local_2c[0x20] & 1) == 0) {
    FUN_004a5d80();
  }
LAB_004a612a:
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  FUN_0052e7b0();
  local_8._0_1_ = 3;
  iVar2 = FUN_00530540();
  if (iVar2 != 0) {
    iVar2 = thunk_FUN_0052ef80();
    QString::fromWCharArray((wchar_t *)&local_34,iVar2);
    local_8._0_1_ = 4;
    FUN_004a6e90();
    local_8._0_1_ = 3;
    QString::~QString((QString *)&local_34);
  }
  FUN_004a5430();
  piVar1 = (int *)FUN_00433ea0();
  if ((*piVar1 != 1) && (*piVar1 != 0)) {
    FUN_0049f920();
  }
  QListData::end(this);
  piVar1 = (int *)FUN_00433ea0();
  if ((*piVar1 != 1) && (*piVar1 != 0)) {
    FUN_0049f920();
  }
  ppvVar3 = QListData::begin(this);
  local_34 = local_34 & 0xffffff00;
  FUN_004a37b0(ppvVar3);
  FUN_0049f1e0();
  FUN_0052e7d0();
  local_8 = 5;
  piVar1 = (int *)FUN_00433ea0();
  if (*piVar1 != 0) {
    if (*piVar1 == -1) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar1 = (int *)FUN_00433eb0();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 != 1) {
      ExceptionList = local_10;
      return param_1;
    }
  }
  QHashData::free_helper(param_2,FUN_00436e60);
  ExceptionList = local_10;
  return param_1;
}

