// rea decompile_all
// name: FUN_0058bd90
// address: 0x58bd90
// body: available
// range: 0x58bd90-0x58bef0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_0058bd90(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int ***pppiVar4;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined **local_28;
  int ***pppiStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005c2ff6;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_54 = param_1;
  local_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  FUN_00531d70(local_14);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  iVar2 = FUN_004d6630(0x1354,&local_50);
  if (iVar2 == 0) {
    *param_1 = shared_null_exref;
  }
  else {
    pppiStack_24 = (int ***)0x0;
    uStack_20 = 0;
    uStack_1c = 0;
    local_28 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
    FUN_0052db90();
    uStack_1c = 0;
    local_28 = rvpn::CLostGamingNetworks::vftable;
    local_8._0_1_ = 1;
    cVar1 = FUN_0058bc00(&local_50);
    if (cVar1 == '\0') {
      *param_1 = shared_null_exref;
    }
    else {
      local_18 = shared_null_exref;
      local_8._0_1_ = 2;
      if ((pppiStack_24 != (int ***)0x0) &&
         (pppiVar4 = pppiStack_24, (int ****)pppiStack_24 != &pppiStack_24)) {
        while (pppiVar4 != (int ***)0xfffffff8) {
          iVar2 = FUN_0052ef80(0xffffffff);
          uVar3 = QString::fromWCharArray((wchar_t *)&local_54,iVar2);
          local_8._0_1_ = 3;
          FUN_00436b30(uVar3);
          local_8._0_1_ = 2;
          QString::~QString((QString *)&local_54);
          if (((pppiVar4 == (int ***)0x0) ||
              (pppiVar4 = (int ***)*pppiVar4, pppiVar4 == (int ***)0x0)) ||
             ((int ****)pppiVar4 == &pppiStack_24)) break;
        }
      }
      *param_1 = local_18;
      local_18 = shared_null_exref;
      FUN_00434980();
    }
    local_28 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
    FUN_0052eaa0();
    FUN_0052dba0();
  }
  FUN_00531de0();
  ExceptionList = local_10;
  return param_1;
}

