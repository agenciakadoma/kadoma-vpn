// rea decompile_all
// name: FUN_00474f30
// address: 0x474f30
// body: available
// range: 0x474f30-0x475132 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00474f30(undefined4 param_1,char param_2)

{
  QListData *this;
  uint *puVar1;
  void *pvVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  void **ppvVar7;
  void **ppvVar8;
  uint uVar9;
  int *in_ECX;
  uint local_34;
  QString local_24 [4];
  int local_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059feed;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  this = (QListData *)(in_ECX + 2);
  bVar3 = false;
  local_34 = 0;
  piVar6 = (int *)FUN_00433ea0();
  if ((*piVar6 != 1) && (*piVar6 != 0)) {
    FUN_00461bc0();
  }
  ppvVar7 = QListData::begin(this);
  piVar6 = (int *)FUN_00433ea0();
  if ((*piVar6 != 1) && (*piVar6 != 0)) {
    FUN_00461bc0();
  }
  ppvVar8 = QListData::end(this);
  if (ppvVar7 != ppvVar8) {
    bVar4 = bVar3;
    do {
      pvVar2 = *ppvVar7;
      if ((bVar3) || (cVar5 = (**(code **)(*in_ECX + 8))(), bVar3 = bVar4, cVar5 == '\0')) {
        *(uint *)((int)pvVar2 + 4) = *(uint *)((int)pvVar2 + 4) & 0xfffffffe;
      }
      else {
        *(int *)((int)pvVar2 + 4) = *(int *)((int)pvVar2 + 4) + 3;
        (**(code **)(*in_ECX + 0xc))();
        bVar3 = true;
        bVar4 = true;
        if (param_2 == '\0') goto LAB_004750a2;
      }
      ppvVar7 = ppvVar7 + 1;
      uVar9 = *(uint *)((int)pvVar2 + 4);
      if (*(uint *)((int)pvVar2 + 4) <= local_34) {
        uVar9 = local_34;
      }
      local_34 = uVar9;
    } while (ppvVar7 != ppvVar8);
    if (bVar3) goto LAB_004750a2;
  }
  QString::QString(local_24);
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  (**(code **)(*in_ECX + 0xc))();
  puVar1 = (uint *)(in_ECX + 4);
  uVar9 = *puVar1;
  *puVar1 = *puVar1 + 1;
  in_ECX[5] = in_ECX[5] + (uint)(0xfffffffe < uVar9);
  local_1c = CONCAT44(in_ECX[5],in_ECX[4]);
  if (param_2 == '\0') {
    local_20 = 3;
  }
  else {
    local_20 = local_34 + 3;
  }
  FUN_00460bb0();
  local_8 = 0xffffffff;
  QString::~QString(local_24);
LAB_004750a2:
  piVar6 = (int *)FUN_00433ea0();
  if ((*piVar6 != 1) && (*piVar6 != 0)) {
    FUN_00461bc0();
  }
  QListData::end(this);
  piVar6 = (int *)FUN_00433ea0();
  if ((*piVar6 != 1) && (*piVar6 != 0)) {
    FUN_00461bc0();
  }
  ppvVar7 = QListData::begin(this);
  FUN_0045eaf0(ppvVar7);
  ExceptionList = local_10;
  return;
}

