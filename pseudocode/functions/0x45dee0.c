// rea decompile_all
// name: FUN_0045dee0
// address: 0x45dee0
// body: available
// range: 0x45dee0-0x45e0d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_0045dee0(QString *param_1,QString *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  void **ppvVar5;
  void **ppvVar6;
  int local_24;
  QString local_20 [4];
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059d169;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_8 = 0;
  local_24 = 0;
  local_18 = 0;
  FUN_00465ba0(&local_18,param_2,&local_24,local_14);
  local_8 = 1;
  QString::QString(param_1,param_2);
  uVar1 = FUN_0043a520();
  if (param_3 == 0) {
    uVar1 = FUN_0043a720();
  }
  else if (param_3 == 1) {
    uVar1 = FUN_0043a520();
  }
  else if (((param_3 == 4) && (local_24 == 0)) &&
          (uVar2 = QListData::size((QListData *)&local_18), uVar2 < 5)) {
    iVar3 = QListData::size((QListData *)&local_18);
    if (iVar3 == 1) {
      uVar1 = FUN_0043a560();
    }
    else {
      uVar1 = FUN_0043a6b0();
    }
  }
  piVar4 = (int *)FUN_00433ea0(local_18);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    FUN_0045d7a0(*(undefined4 *)(local_18 + 4));
  }
  ppvVar5 = QListData::end((QListData *)&local_18);
  while( true ) {
    piVar4 = (int *)FUN_00433ea0(local_18);
    if ((*piVar4 != 1) && (*piVar4 != 0)) {
      FUN_0045d7a0(*(undefined4 *)(local_18 + 4));
    }
    ppvVar6 = QListData::begin((QListData *)&local_18);
    if (ppvVar5 == ppvVar6) break;
    ppvVar6 = ppvVar5 + -1;
    ppvVar5 = ppvVar5 + -1;
    FUN_00465da0(local_20,(int)*ppvVar6 + 8);
    local_8._0_1_ = 2;
    FUN_0045d8e0(&local_1c,local_20,uVar1);
    local_8._0_1_ = 3;
    if (*(int *)(local_1c + 4) != 0) {
      piVar4 = *ppvVar5;
      QString::replace(param_1,*piVar4,piVar4[1] - *piVar4,(QString *)&local_1c);
    }
    QString::~QString((QString *)&local_1c);
    local_8 = CONCAT31(local_8._1_3_,1);
    QString::~QString(local_20);
  }
  local_8 = 4;
  piVar4 = (int *)FUN_00433ea0(local_18);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar4 = (int *)FUN_00433eb0(local_18);
    LOCK();
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 != 1) {
      ExceptionList = local_10;
      return param_1;
    }
  }
  FUN_0045d740(local_18);
  ExceptionList = local_10;
  return param_1;
}

