// rea decompile_all
// name: FUN_0055c440
// address: 0x55c440
// body: available
// range: 0x55c440-0x55c4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0055c440(int *param_1)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint in_EAX;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    uVar5 = FUN_0055cd30(param_1);
    in_EAX = uVar5;
    if (-1 < (int)uVar5) {
      iVar3 = param_1[0xd];
      if (iVar3 < 4) {
        if (0xff < (int)uVar5) {
          uVar5 = FUN_0055c510(param_1,7,"IPv4 address components must be <= 255");
          return uVar5 & 0xffffff00;
        }
        if (6 < param_1[0xc]) {
          uVar5 = FUN_0055c510(param_1,10,"IPv4 embedding must have at least 32bits");
          return uVar5 & 0xffffff00;
        }
        in_EAX = 0;
        if (*param_1 != 0) {
          in_EAX = iVar3 / 2;
          uVar1 = in_EAX + param_1[0xc];
          if (uVar1 < 8) {
            iVar4 = *param_1;
            puVar2 = (ushort *)(iVar4 + uVar1 * 2);
            *puVar2 = *puVar2 | (short)uVar5 << (((byte)iVar3 & 1) * -8 + 8 & 0x1f);
            param_1[0xd] = param_1[0xd] + 1;
            param_1[7] = 0;
            param_1[8] = 0;
            return CONCAT31((int3)((uint)iVar4 >> 8),1);
          }
        }
      }
      else {
        in_EAX = FUN_0055c510(param_1,5,"Only 4 8bit components are allowed in an IPv4 embedding");
      }
    }
  }
  return in_EAX & 0xffffff00;
}

