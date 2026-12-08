// rea decompile_all
// name: FUN_00515830
// address: 0x515830
// body: available
// range: 0x515830-0x51594a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00515830(QSortFilterProxyModel *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  QMapDataBase *this;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b4d3e;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_2 != 0) {
    return;
  }
  local_14 = uVar4;
  if (param_3 == 0) {
    ExceptionList = &local_10;
    QString::QString((QString *)&local_18,(QString *)param_4[1]);
    local_8 = 0;
    QSortFilterProxyModel::setFilterRegExp(param_1,(QString *)&local_18);
    QString::~QString((QString *)&local_18);
    ExceptionList = local_10;
    return;
  }
  local_18 = (code *)(param_3 + -1);
  if (local_18 != (code *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  FUN_00472000(&local_18,*(undefined4 *)param_4[1]);
  pcVar3 = local_18;
  puVar2 = (undefined4 *)*param_4;
  if (puVar2 == (undefined4 *)0x0) goto LAB_005158fe;
  local_18 = shared_null_exref;
  this = (QMapDataBase *)*puVar2;
  *puVar2 = pcVar3;
  local_8 = 1;
  piVar5 = (int *)FUN_00433ea0(this,uVar4);
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_005158fe;
    piVar5 = (int *)FUN_00433eb0(this);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_005158fe;
  }
  if (*(int *)(this + 0xc) != 0) {
    FUN_00471dd0();
    QMapDataBase::freeTree(this,*(QMapNodeBase **)(this + 0xc),8);
  }
  QMapDataBase::freeData(this);
LAB_005158fe:
  FUN_00471bd0();
  ExceptionList = local_10;
  return;
}

