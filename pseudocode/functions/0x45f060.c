// rea decompile_all
// name: FUN_0045f060
// address: 0x45f060
// body: available
// range: 0x45f060-0x45f19a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0045f060(QByteArray *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_2 == 0) {
    iVar2 = FUN_00464110();
    if (iVar2 != -1) {
      iVar2 = QMetaType::registerNormalizedTypedef(param_1,iVar2);
      return iVar2;
    }
  }
  uVar3 = 0x107;
  if (param_3 == 0) {
    uVar3 = 7;
  }
  iVar2 = QMetaType::registerNormalizedType(param_1,FUN_00460230,FUN_00460160,4,uVar3,0);
  if (0 < iVar2) {
    piVar4 = (int *)FUN_00433ea0(&DAT_0112ddc8);
    iVar5 = *piVar4;
    if (iVar5 == 0) {
      iVar5 = FUN_0045efe0("QtMetaTypePrivate::QAssociativeIterableImpl",0xffffffff,1);
      local_c = iVar5;
      puVar6 = (undefined4 *)FUN_0043aea0(&DAT_0112ddc8);
      uVar3 = FUN_0043aeb0(&local_c);
      *puVar6 = uVar3;
    }
    bVar1 = QMetaType::hasRegisteredConverterFunction(iVar2,iVar5);
    if (!bVar1) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112ddd8) {
        FUN_005955e4(&DAT_0112ddd8);
        if (DAT_0112ddd8 == -1) {
          _DAT_0112ddd0 = FUN_00461210;
          _atexit((_func_4879 *)&LAB_005ca240);
          FUN_0059559a(&DAT_0112ddd8);
        }
      }
      QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_0112ddd0,iVar2,iVar5);
    }
  }
  return iVar2;
}

