// rea decompile_all
// name: FUN_004661f0
// address: 0x4661f0
// body: available
// range: 0x4661f0-0x4662f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004661f0(ushort *param_1,int param_2)

{
  ushort *puVar1;
  bool bVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if ((param_2 == 3) || (param_2 == 2)) {
    iVar5 = 1;
    uVar4 = (uint)*param_1;
    if (((uVar4 & 0xfffffc00) == 0xd800) &&
       ((param_2 != 1 && ((param_1[1] & 0xfffffc00) == 0xdc00)))) {
      iVar5 = 2;
      uVar4 = (uVar4 - 0xd7f7) * 0x400 + (uint)param_1[1];
    }
    uVar3 = (uint)param_1[iVar5];
    iVar6 = iVar5 + 1;
    in_EAX = uVar3 & 0xfffffc00;
    if ((in_EAX == 0xd800) && (iVar6 != param_2)) {
      puVar1 = param_1 + iVar6;
      in_EAX = *puVar1 & 0xfffffc00;
      if (in_EAX == 0xdc00) {
        iVar6 = iVar5 + 2;
        uVar3 = (uVar3 - 0xd7f7) * 0x400 + (uint)*puVar1;
      }
    }
    if (((((int)uVar4 < 0x30) || (0x39 < (int)uVar4)) && (uVar4 != 0x23)) && (uVar4 != 0x2a)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (((uVar3 == 0xfe0f) || (uVar3 == 0xfe0e)) && (param_2 == 3)) {
      uVar3 = (uint)param_1[iVar6];
      in_EAX = uVar3 & 0xfffffc00;
      if ((in_EAX == 0xd800) && (iVar6 + 1 != 3)) {
        in_EAX = param_1[iVar6 + 1] & 0xfffffc00;
        if (in_EAX == 0xdc00) {
          uVar3 = (uVar3 - 0xd7f7) * 0x400 + (uint)param_1[iVar6 + 1];
        }
      }
    }
    if ((bVar2) && (uVar3 == 0x20e3)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

