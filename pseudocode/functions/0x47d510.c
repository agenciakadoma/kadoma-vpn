// rea decompile_all
// name: FUN_0047d510
// address: 0x47d510
// body: available
// range: 0x47d510-0x47d692 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047d510(int param_1)

{
  bool bVar1;
  bool bVar2;
  QString *pQVar3;
  QString *pQVar4;
  undefined4 uVar5;
  QLineEdit *in_ECX;
  bool bVar6;
  QString aQStackY_c4 [128];
  undefined1 *local_28;
  undefined4 local_24;
  QString local_20 [7];
  char local_19;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a1343;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  bVar6 = false;
  local_24 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 4) == 0) {
LAB_0047d570:
    local_19 = '\0';
  }
  else {
    pQVar3 = (QString *)FUN_00481ea0();
    bVar6 = true;
    bVar1 = operator==(pQVar3,(QString *)&param_1);
    local_19 = '\x01';
    if (bVar1) goto LAB_0047d570;
  }
  if (bVar6) {
    QString::~QString((QString *)&local_24);
  }
  bVar1 = false;
  bVar6 = false;
  if (local_19 != '\0') goto LAB_0047d66c;
  QString::QString(local_18);
  local_8._0_1_ = 1;
  if (*(int *)(in_ECX + 0x58) == 0) {
LAB_0047d5db:
    local_19 = '\0';
  }
  else {
    pQVar3 = (QString *)QLineEdit::text(in_ECX);
    local_8._0_1_ = 2;
    local_24 = 2;
    pQVar4 = (QString *)FUN_00481ea0();
    bVar1 = true;
    bVar6 = true;
    bVar2 = operator==(pQVar4,pQVar3);
    local_19 = '\x01';
    if (bVar2) goto LAB_0047d5db;
  }
  if (bVar6) {
    QString::~QString((QString *)&local_28);
  }
  local_8 = 1;
  if (bVar1) {
    QString::~QString(local_20);
  }
  if (local_19 != '\0') {
    pQVar3 = (QString *)QCompleter::currentCompletion(*(QCompleter **)(in_ECX + 0x58));
    QString::operator=(local_18,pQVar3);
    QString::~QString(local_20);
  }
  local_28 = aQStackY_c4 + 0x84;
  QString::QString(aQStackY_c4 + 0x84,local_18);
  local_8._0_1_ = 3;
  uVar5 = FUN_00481ea0(local_20);
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_004820f0(uVar5);
  QString::~QString(local_20);
  QString::~QString(local_18);
LAB_0047d66c:
  QString::~QString((QString *)&param_1);
  ExceptionList = local_10;
  return;
}

