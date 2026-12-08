// rea decompile_all
// name: FUN_00437220
// address: 0x437220
// body: available
// range: 0x437220-0x437367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_00437220(int param_1,int param_2)

{
  int iVar1;
  void **ppvVar2;
  Data *pDVar3;
  void **ppvVar4;
  void **ppvVar5;
  void **ppvVar6;
  int *piVar7;
  QListData *in_ECX;
  Data *this;
  uint uStack_3c;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00597c00;
  local_10 = ExceptionList;
  uStack_3c = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_1c = param_1;
  local_18 = uStack_3c;
  ppvVar2 = QListData::begin(in_ECX);
  pDVar3 = QListData::detach_grow(in_ECX,&local_1c,param_2);
  local_8 = 0;
  ppvVar6 = ppvVar2;
  ppvVar4 = QListData::begin(in_ECX);
  ppvVar4 = ppvVar4 + local_1c;
  ppvVar5 = QListData::begin(in_ECX);
  FUN_00437880(ppvVar5,ppvVar4,ppvVar6);
  local_8 = 2;
  ppvVar2 = ppvVar2 + local_1c;
  ppvVar4 = QListData::end(in_ECX);
  ppvVar6 = QListData::begin(in_ECX);
  FUN_00437880(ppvVar6 + local_1c + param_2,ppvVar4,ppvVar2);
  local_8 = 0xffffffff;
  piVar7 = (int *)FUN_00433ea0(pDVar3);
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_0043733c;
    piVar7 = (int *)FUN_00433eb0(pDVar3);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_0043733c;
  }
  iVar1 = *(int *)(pDVar3 + 8);
  this = pDVar3 + (*(int *)(pDVar3 + 0xc) + 4) * 4;
  while (this != pDVar3 + (iVar1 + 4) * 4) {
    this = this + -4;
    QString::~QString((QString *)this);
  }
  QListData::dispose(pDVar3);
LAB_0043733c:
  ppvVar4 = QListData::begin(in_ECX);
  ExceptionList = local_10;
  return ppvVar4 + local_1c;
}

