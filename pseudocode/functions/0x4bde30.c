// rea decompile_all
// name: FUN_004bde30
// address: 0x4bde30
// body: available
// range: 0x4bde30-0x4bdf36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bde30(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  BitMask<unsigned___int64,8,3> *pBVar4;
  BitMask<unsigned___int64,8,3> *pBVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  QString QStack00000034;
  undefined4 uStack_40;
  undefined1 *local_3c;
  undefined4 uStack_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a9bbd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  cVar2 = FUN_00572ea0();
  if (cVar2 == '\0') {
    pBVar4 = (BitMask<unsigned___int64,8,3> *)FUN_00567390();
    uStack_38 = 0x4bde88;
    pBVar5 = (BitMask<unsigned___int64,8,3> *)FUN_00571ee0();
    uStack_38 = 0x4bde8e;
    bVar3 = phmap::container_internal::operator!=(pBVar5,pBVar4);
    if (bVar3) {
      puVar6 = (uint *)FUN_00571f00();
      iVar7 = FUN_0057a0b0();
      iVar1 = ((puVar6[1] ^ *puVar6) & 0x3f) + 1;
      puVar8 = *(undefined4 **)(iVar7 + iVar1 * 0xc);
      while( true ) {
        if (((puVar8 == (undefined4 *)0x0) || (puVar8 == (undefined4 *)(iVar7 + iVar1 * 0xc))) ||
           (puVar8 == (undefined4 *)0xfffffff8)) goto LAB_004bdf13;
        uStack_38 = 0x4bdee2;
        cVar2 = FUN_00442b50();
        if (cVar2 != '\0') break;
        if (puVar8 == (undefined4 *)0x0) goto LAB_004bdf13;
        puVar8 = (undefined4 *)*puVar8;
      }
      local_3c = (undefined1 *)&uStack_38;
      uStack_40 = 0x4bdeff;
      FUN_00571f20();
      FUN_00571f00(&uStack_40);
      FUN_004dc2c0();
    }
  }
LAB_004bdf13:
  QString::~QString(&QStack00000034);
  FUN_0052dd10();
  ExceptionList = local_10;
  return;
}

