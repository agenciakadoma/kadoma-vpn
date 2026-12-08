// rea decompile_all
// name: FUN_004f31d0
// address: 0x4f31d0
// body: available
// range: 0x4f31d0-0x4f32f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f31d0(int param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QString *pQVar5;
  int iVar6;
  undefined *puStack_30;
  uint uStack_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b0d1f;
  local_10 = ExceptionList;
  uStack_2c = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  puStack_30 = (undefined *)0x4f320c;
  cVar1 = FUN_004eac20();
  if (cVar1 != '\0') {
    puStack_30 = (undefined *)0x4f321d;
    bVar2 = QListData::isEmpty((QListData *)&param_1);
    if (!bVar2) {
      puStack_30 = (undefined *)param_1;
      piVar3 = (int *)FUN_00433ea0();
      if ((*piVar3 != 1) && (*piVar3 != 0)) {
        puStack_30 = *(undefined **)(param_1 + 4);
        FUN_00437120();
      }
      puStack_30 = (undefined *)0x4f3252;
      pQVar4 = (QString *)QListData::begin((QListData *)&param_1);
      puStack_30 = (undefined *)param_1;
      piVar3 = (int *)FUN_00433ea0();
      if ((*piVar3 != 1) && (*piVar3 != 0)) {
        puStack_30 = *(undefined **)(param_1 + 4);
        FUN_00437120();
      }
      puStack_30 = (undefined *)0x4f3281;
      pQVar5 = (QString *)QListData::end((QListData *)&param_1);
      for (; pQVar4 != pQVar5; pQVar4 = pQVar4 + 4) {
        puStack_30 = &DAT_010bba89;
        iVar6 = FUN_00595419(0x60);
        local_8._0_1_ = 1;
        if (iVar6 == 0) {
          puStack_30 = (undefined *)0x0;
        }
        else {
          QString::QString((QString *)&puStack_30,pQVar4);
          puStack_30 = (undefined *)FUN_004f0c30(0);
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_004f3790();
      }
    }
  }
  puStack_30 = (undefined *)0x4f32df;
  FUN_00434980();
  ExceptionList = local_10;
  return;
}

